/*
* File Name     : 170875_Karan_YPK_Chapter_4-1.c
* Description   : Write a program
*                - to find determinant value of a 2D - matrix of given size (n x n).
* Author        : Karan Sathvara
* Created       : 26-03-2026
*/

#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

int determinant(int **mat,int mat_size){

    if(mat_size == 1){
	return mat[0][0];
    }

    if(mat_size == 2){
	return mat[0][0]*mat[1][1] - mat[0][1]*mat[1][0];
    }

    int16_t det = 0;
    int8_t sign = 1;

    for(int8_t colIdx = 0; colIdx < mat_size; colIdx++){

        int **temp = (int **)calloc(mat_size, sizeof(int *));
        for(int8_t idx = 0; idx < mat_size; idx++){
            temp[idx] = (int *)calloc(mat_size, sizeof(int));
        }

        int8_t row = 0, col;

        for(int8_t r = 1; r < mat_size; r++){
            col = 0;
            for(int8_t c = 0; c < mat_size; c++){
                if(c == colIdx){
		    continue;
		}
                temp[row][col++] = mat[r][c];
            }
            row++;
        }

        // cofactor formula
        det = det + sign * mat[0][colIdx] * determinant(temp, mat_size - 1);

        sign = -sign;

        for(int i = 0; i < mat_size; i++){
            free(temp[i]);
        }
        free(temp);
    }

    return det;
}


void chapter_4_task1(){

    int8_t mat_size;

    printf("Enter size of matrix (n x n) : ");
    scanf("%hhd", &mat_size);

    int **mat = (int **)calloc(mat_size, sizeof(int *));
    for (int i = 0; i < mat_size; i++){
        mat[i] = (int *)calloc(mat_size, sizeof(int));
    }

    printf("\nEnter elements : \n\n");
    for (int i = 0; i < mat_size; i++){
        for (int j = 0; j < mat_size; j++){
	    printf("Enter element at [%d][%d] : ", i, j);
            scanf("%d", &mat[i][j]);
        }
    }

    printf("\nMatrix is : \n");
    for (int i = 0; i < mat_size; i++){
        for (int j = 0; j < mat_size; j++){
            printf("\t%d ", mat[i][j]);
        }
	printf("\n");
    }
    printf("\n");

    int16_t result = determinant(mat,mat_size);
    printf("Determinant is %hd\n\n", result);

    for (int i = 0; i < mat_size; i++){
        free(mat[i]);
    }
    free(mat);
}

