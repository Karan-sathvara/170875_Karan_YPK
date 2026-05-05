/*
* File Name     : main.c
* Description   : contains function calling of all chapters
* Author        : Karan Sathvara
* Created       : 19-02-2026
*/


#include <stdio.h>
#include "header.h"
#include <stdint.h>

int main() {

/* --------- Chapter 3  --------- */

#if CHAPTER == 3 && TASK == 1
    search_for_character();

#elif CHAPTER == 3 && TASK == 2
    search_for_substring();

#elif CHAPTER == 3 && TASK == 3
    arrange_in_alphabetical_order();

#elif CHAPTER == 3 && TASK == 4
    compress_decompress_string();

#elif CHAPTER == 3 && TASK == 5
    encrypt_decrypt_string();

/* --------- Chapter 4  --------- */

#elif CHAPTER == 4 && TASK == 1
    chapter_4_task1();

#elif CHAPTER == 4 && TASK == 2
    chapter_4_task2();

#elif CHAPTER == 4 && TASK == 3
    chapter_4_task3();


#endif

    return 0;
}
