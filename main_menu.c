#include "header.h"

void main_menu() {

    int option = -1, try_again_flag = 0;

    while(1) {

        printf("1. Enter Message\n");
        printf("2. Display Message\n");
        printf("3. Encode Message\n");
        printf("4. Decode Message\n");
        printf("5. Statistics\n");
        printf("6. Exit\n\n");

        if(try_again_flag) {
            printf("Entered value is invalid. Please try again\n");
            try_again_flag = 0;
        }

        printf("Pick an option: ");
        scanf("%d", &option);

        switch(option) {

            case 1:
                get_message();
                break;

            case 2:
                display_message();
                break;

            case 3:
                encode_message();
                break;
            
            case 4:
                decode_message();
                break;
            
            case 5:
                display_statistics();
                break;

            case 6:
                return;

            default:
                try_again_flag = 1;
                continue;
        }
    }
}