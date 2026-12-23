#ifndef HEADER_H
#define HEADER_H

#include <stdio.h>
#include <stdbool.h>
#include <string.h>

#define MAX_MESSAGE_LENGTH 100

// main_menu.c
void main_menu();

// message.c
void get_message();
void display_message();
void encode_message();
void decode_message();
void display_statistics();

// cipher.c
void caesar_cipher(char* , int);
void reverse_string(char*);
void swap_pairs(char*);

#endif