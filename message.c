#include "header.h"

static bool encoded_flag = 0;
static char message[MAX_MESSAGE_LENGTH + 1];
static int key = 0;

static void get_key();

void get_message() {

    while(1) {

        printf("\nEnter message here: ");
        scanf(" %[^\n]", message);

        if(*message == 0) {
            printf("\n Empty message, try again");
            continue;
        } else
            break;
    }
}

void display_message() {

    if(*message) {
        printf("Entered message: %s\n", message);
    } else {
        printf("No message has been entered yet\n");
        return;
    }

    if(encoded_flag) {
        printf("The message is encoded\n");
    } else {
        printf("The message is not encoded\n");
    }
}

void encode_message() {

    if(*message == 0) {
        printf("No message has been entered yet\n");
        return;
    }

    if(encoded_flag) {
        printf("Message is already encoded\n");
        return;
    }

    get_key();

    // Step 1
    caesar_cipher(message, key);
    // Step 2
    reverse_string(message);
    // Step 3
    swap_pairs(message);

    printf("Encoding successful\n");
    encoded_flag = 1;

    printf("Encoded message: %s\n", message);
}

void decode_message() {

    if(*message == 0) {
        printf("No message has been entered yet\n");
        return;
    }

    if(!encoded_flag) {
        printf("No message has been encoded yet\n");
        return;
    }

    get_key();

    // Step 1
    swap_pairs(message);
    // Step 2
    reverse_string(message);
    // Step 3
    caesar_cipher(message, -key);

    printf("Decoding successful\n");
    encoded_flag = 0;

    printf("Decoded message: %s\n", message);
}

void display_statistics() {

    if(*message == 0) {
        printf("No message has been entered yet\n");
        return;
    }

    unsigned int total = 0, uppercase = 0, lowercase = 0, vowels = 0, consonants = 0, digits = 0, spaces = 0, symbols = 0, words = 0;

    for(int i = 0; message[i]; i++) {

        char c = message[i];

        total++;

        if(c >= '0' && c <= '9') {
            digits++;
        } else if(c == ' ') {
            spaces++;
            words++;
        } else if(c >= 'A' && c <= 'Z') {
            uppercase++;

            if(strchr("AEIOU", c) != NULL) {
                vowels++;
            } else {
                consonants++;
            }
        } else if(c >= 'a' && c <= 'z') {
            lowercase++;

            if(strchr("aeiou", c) != NULL) {
                vowels++;
            } else {
                consonants++;
            }
        } else {
            symbols++;
        }
    }

    words++;

    printf("Total characters = %u\n", total);
    printf("Total uppercase= %u\n", uppercase);
    printf("Total lowercase= %u\n", lowercase);
    printf("Total vowels= %u\n", vowels);
    printf("Total consonants= %u\n", consonants);
    printf("Total digits= %u\n", digits);
    printf("Total spaces= %u\n", spaces);
    printf("Total symbols= %u\n", symbols);
    printf("Total words= %u\n", words);
}

static void get_key() {

    int temp;

    while(1) {

        printf("Enter Key in range [1, 25]: ");
        scanf("%d", &temp);

        if(temp < 1 || temp > 25) {
            printf("Entered value is invalid. Please try again\n");
            continue;
        }

        if(encoded_flag) { // only enters while decoding

            if(key == temp)
                return;
            else {
                printf("Decoding key does not match encoding. Try again\n");
                continue;
            }
        } else { // only enters while encoding
            key = temp;
            return;
        }
    }
}