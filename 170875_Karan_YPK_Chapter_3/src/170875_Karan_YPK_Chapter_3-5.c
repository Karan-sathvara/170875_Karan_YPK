/*
* File Name     : 170875_Karan_YPK_Chapter_3-3.c
* Description   : Write a program to encode any given string such that it gets converted into unrecognizble form.
*		- also write a decode function to get back original string.
*		- encryption scheme as difficult to break as possible.
* Author        : Karan Sathvara
* Created       : 20-03-2026
*/

#include <stdio.h>
#include "header.h"
#include <stdint.h>
#include <time.h>

/*
* Function Name : encrypt
* Description   : this function will encrypt the given string
* Author        : Karan Sathvara
* Created       : 20-03-2026
*/

void encrypt(char *input, uint8_t key){

    for(int8_t i=0; input[i] != '\0'; i++){
        input[i] = input[i] ^ (key + i);
    }

    printf("encrypted : %s\n", input);

}

/*
* Function Name : decrypt
* Description   : this function will decrypt the given string
* Author        : Karan Sathvara
* Created       : 20-03-2026
*/

void decrypt(char *input, uint8_t key){

    for(int8_t i=0; input[i] != '\0'; i++){
        input[i] = input[i] ^ (key + i);
    }

    printf("decrypted : %s\n", input);
}

/*
* Function Name : encrypt_decrypt_string
* Description   : this function will encrypt and decrypt the given string
* Author        : Karan Sathvara
* Created       : 20-03-2026
*/

void encrypt_decrypt_string(){

    char input[100];

    printf("Enter input : ");
    scanf("%s", input);

    uint8_t key = time(NULL) % 100;

    encrypt(input, key);
    decrypt(input, key);

}


