#include "header.h"

void caesar_cipher(char* message, int key) {

    while(*message) {

        // Valid Range = [32, 126], after 126 wrap around to 32
        // New Range  =  [0, 94] after 94 wrap around to 0
        *message = ((*message - 32 + key + 95) % 95) + 32;
        
        message++;
    }
}

// void caesar_cipher(char* message, int key) {

//     while(*message) {

//         // Only shifting alphabets and numbers

//         char c = *message;

//         if(c >= 'A' && c <= 'Z') {
//             c = ((c - 'A' + key) % 26) + 'A'; 
//         }
//         else if(c >= 'a' && c <= 'z') {
//             c = ((c - 'a' + key) % 26) + 'a'; 
//         }
//         else if(c >= '0' && c <= '9') {
//             c = ((c - '0' + key) % 10) + '0';
//         }

//         message++;
//     }
// }

void reverse_string(char* left) {

    char* right = left + strlen(left) - 1;

    while(left < right) {
        
        char temp = *left;
        *left = *right;
        *right = temp;

        left++, right--;
    }
}


void swap_pairs(char* message) {

    while(*message && *(message + 1)) {

        char temp = *message;
        *message = *(message + 1);
        *(message + 1) = temp; 

        message += 2;
    }
}
