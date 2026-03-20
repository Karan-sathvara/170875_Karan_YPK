/*
* File Name     : 170875_Karan_YPK_Chapter_3-2.c
* Description   : Write a function xstrstr( )
*                - which scans a string for the occurance of a given sub-string.
* prototype     : char *xstrstr (char *string1, char *string2);
*		 - The function should return a pointer to the element in string 1 where string 2 begins.
*		 - If string 2 doesn't occur in string 1 then function should return NULL
* input		: string1 : somewhere over the rainbow , string2 : over
* output	: address of "o" in string1
* Author        : Karan Sathvara
* Created       : 19-03-2026
*/

#include <stdio.h>
#include "header.h"
#include <string.h>

/*
* Function Name : *xstrstr
* Description   : this function will search for substring - logic
* Author        : Karan Sathvara
* Created       : 19-03-2026
*/

void *xstrstr(char *string1, char *string2){

    int8_t count = 0;
    int8_t state = 0;
    char *start = string1;

    while(*string1 != '\0'){
	if(*string1 == *string2){
	    start = string1;
	    while(*string1 == *string2 && *string2 != '\0'){
		string1++;
		string2++;
		count++;
		state = 1;
	    }
	    if(*string2 != '\0'){
		state = 0;
	        while(count > 0){
			string2--;
			count--;
		}
		string1 = start;
	    }
	    if(state == 1){
		return start;
	    }
	}
    string1++;
    }
    return NULL;
}

/*
* Function Name : search_for_substring
* Description   : this function will search for substring - main function
* Author        : Karan Sathvara
* Created       : 19-03-2026
*/

void search_for_substring(){

    char str1[100];
    char str2[100];
    char *p;

    printf("Enter first string : ");
    fgets(str1, sizeof(str1), stdin);

    printf("Enter second string : ");
    fgets(str2, sizeof(str2), stdin);

    str1[strlen(str1)-1] = '\0';
    str2[strlen(str2)-1] = '\0';

    p = xstrstr(str1, str2);

    if(p == NULL){
        printf("Not occured\n");
    }
    else{
	printf("index is %ld and address is %p\n", p-str1, p);
    }
}


