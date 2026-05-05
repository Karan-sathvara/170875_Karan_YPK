/*
* File Name     : 170875_Karan_YPK_Chapter_4-3.c
* Description   : Write a program
*                - to list the current directory in alphabetical order using linked list.
* Author        : Karan Sathvara
* Created       : 27-03-2026
*/

#include <stdio.h>
#include "header.h"
#include <stdlib.h>
#include <string.h>
#include <dirent.h>

struct node {
    char name[256];
    struct node *next;
};

void insert(struct node **head, char *filename) {
    struct node *newnode = (struct node*)malloc(sizeof(struct node));

    strcpy(newnode->name, filename);
    newnode->next = NULL;

    if (*head == NULL) {
        *head = newnode;
    } else {
        struct node *temp = *head;
        while (temp->next != NULL){
            temp = temp->next;
	}
        temp->next = newnode;
    }
}

void sortList(struct node *head) {
    struct node *i, *j;
    char temp[256];

    for (i = head; i != NULL; i = i->next) {
        for (j = i->next; j != NULL; j = j->next) {
            if (strcmp(i->name, j->name) > 0) {
                strcpy(temp, i->name);
                strcpy(i->name, j->name);
                strcpy(j->name, temp);
            }
        }
    }
}

void display(struct node *head) {
    struct node *temp = head;
    while (temp != NULL) {
        printf("%s\n", temp->name);
        temp = temp->next;
    }
}

void chapter_4_task3() {

    struct dirent *entry;
    struct node *head = NULL;
    char path[256];

    DIR *dir;

    printf("\nPress . for Current directory");
    printf("\nPress .. for Parent directory\n");

    printf("Enter directory path : ");
    scanf("%s", path);

    dir = opendir(path);

    if (dir == NULL) {
        printf("Unable to open directory\n");
        return;
    }


    while ((entry = readdir(dir)) != NULL) {
        insert(&head, entry->d_name);
    }

    closedir(dir);

    printf("Files are : \n");

    sortList(head);
    display(head);

}



/*
        if(strcmp(entry->d_name, ".") == 0 || strcmp(entry->d_name, "..") == 0){
            continue;
        }
*/
