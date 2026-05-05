/*
* File Name     : 170875_Karan_YPK_Chapter_3-4.c
* Description   : Write a program to compress any given string such that the multiple blanks are eliminated.
*		 - store the compressed message into another string.
*		 - also write a decompressant program to get it back with all spaces restored.
* Author        : Karan Sathvara
* Created       : 20-03-2026
*/

#include <stdio.h>
#include "header.h"
#include <string.h>

/*
* Function Name : compress_string
* Description   : this function will compress multiple space into one
*		: and store space count at space_count array
* Author        : Karan Sathvara
* Created       : 20-03-2026
*/

void compress_string(char *input_str, char *comp_str, int space_count[]){
    int i = 0, j = 0, k = 0;

    while(input_str[i] != '\0'){
	if(input_str[i] != ' '){
	    comp_str[j++] = input_str[i++];
	}
	else{
	    comp_str[j++] = ' ';
	    if(input_str[i] == ' '){
		int count = 0;
		while(input_str[i] == ' '){
		    count++;
		    i++;
		}
		space_count[k++] = count;
	    }
	}
    }
    comp_str[j] = '\0';
    printf("\nCompressed string is : \n%s\n\n", comp_str);
}

/*
* Function Name : decompress_string
* Description   : this function will decompress single space into multiple space from space_count array
* Author        : Karan Sathvara
* Created       : 20-03-2026
*/

void decompress_string(char *comp_str, char *decomp_str, int space_count[]){
    int i = 0, j = 0, k = 0;

    while(comp_str[i] != '\0'){
	if(comp_str[i] != ' '){
	    decomp_str[j++] = comp_str[i++];
        }
	else{
	    for(int c = 0; c < space_count[k]; c++){
		decomp_str[j++] = ' ';
	    }
	    k++;
	    i++;
	}
    }
    decomp_str[j] = '\0';
    printf("\nDecompressed string is : \n%s\n\n", decomp_str);
}

/*
* Function Name : compress_decompress_string
* Description   : this function will hold original string and call another function
* Author        : Karan Sathvara
* Created       : 20-03-2026
*/

void compress_decompress_string(){

//    char input_str[1000] = "Imperial Palace. Rome.   Attention   Julius Caesar. Dear  Caesar, we have the   clarification you   requested. Details   to follow   by courier. Meanwhile   stay clear of Brutus.";
    char input_str[1000];

    printf("Enter input string : ");
    fgets(input_str, 1000, stdin);

    char comp_str[1000] = "";
    char decomp_str[1000] = "";
    int space_count[100];

    printf("\nOriginal string is : \n%s\n\n", input_str);

    compress_string(input_str, comp_str, space_count);
    decompress_string(comp_str, decomp_str, space_count);
}

