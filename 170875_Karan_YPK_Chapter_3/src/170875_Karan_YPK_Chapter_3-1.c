/*
* File Name     : 170875_Karan_YPK_Chapter_3-1.c
* Description   : Write a function xstrchr( )
*                - which scans a string from beginning to end in search of a character.
*		 - if character is found it should return a pointer to the first occuarance of the given character in string.
*		 - if character is not found function should return a NULL.
* prototype	: char *xstrchr (char *string, char ch);
* Author        : Karan Sathvara
* Created       : 19-03-2026
*/

#include <stdio.h>
#include "header.h"

/*
* Function Name : *xstrchr
* Description   : this function will search for character - Logic
* Author        : Karan Sathvara
* Created       : 19-03-2026
*/

char *xstrchr (char *string, char ch){

char *original = string;
int8_t count=0;

    while(*string != '\0'){
	if (*string == ch){
	    printf("character %c is found at index %d in string %s\n", ch, count, original);
	}
	count++;
	string++;
    }
    return NULL;
}

/*
* Function Name : search_for_character
* Description   : this function will search for character - main function
* Author        : Karan Sathvara
* Created       : 19-03-2026
*/

void search_for_character(){

    char str[100];
    char ch;

    printf("Enter string : ");
    fgets(str, sizeof(str), stdin);

    printf("Enter character to find : ");
    scanf(" %c", &ch);

    xstrchr(str, ch);
}



