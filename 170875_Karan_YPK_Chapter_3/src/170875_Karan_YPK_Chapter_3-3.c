/*
* File Name     : 170875_Karan_YPK_Chapter_3-3.c
* Description   : Write a program to arange these ,names in alphabetical order.
*		  "santosh" "anmol" "santosh jain" "kishore" "Rahul" "Amolkumar" "Hemant"
* Author        : Karan Sathvara
* Created       : 19-03-2026
*/

#include <stdio.h>
#include "header.h"
#include <string.h>

/*
* Function Name : arrange_alphabetical
* Description   : this function will compare string - logic
* Author        : Karan Sathvara
* Created       : 19-03-2026
*/

void arrange_alphabetical(char *names[], int8_t size){

    char *temp;
    for(int8_t i=0; i<size; i++){
	for(int8_t j=i+1; j<size; j++){
	    if((strcmp(names[i], names[j]))>0){
		temp = names[i];
		names[i] = names[j];
		names[j] = temp;
	    }
	}
    }
    for(int8_t i=0; i<size; i++){
	printf("%s", names[i]);
	printf("\n");
    }
}

/*
* Function Name : arrange_in_alphabetical_order
* Description   : this function will compare string - main logic
* Author        : Karan Sathvara
* Created       : 19-03-2026
*/

void arrange_in_alphabetical_order(){

    char *names[] = {
	"santosh",
	"amol",
	"santosh jain",
	"kishore",
	"rahul",
	"amolkumar",
	"hemant",
	"Karan"
    };

    int8_t size = sizeof(names)/sizeof(names[0]);

    arrange_alphabetical(names, size);
}

// dynamic indexing
