/*
* File Name     : 170875_Karan_YPK_Chapter_4-2.c
* Description   : Write a program
*                - to display and change the atributes of files present on the desk interactively.
* Author        : Karan Sathvara
* Created       : 26-03-2026
*/

#include <stdio.h>
#include "header.h"
#include <sys/stat.h>
#include <time.h>

void print_permissions(mode_t mode) {

    printf("\nCurrent permissions:\n");

    printf("Owner: ");
    if(mode & S_IRUSR) printf("r");
    if(mode & S_IWUSR) printf("w");
    if(mode & S_IXUSR) printf("x");

    printf("\nGroup: ");
    if(mode & S_IRGRP) printf("r");
    if(mode & S_IWGRP) printf("w");
    if(mode & S_IXGRP) printf("x");

    printf("\nOthers: ");
    if(mode & S_IROTH) printf("r");
    if(mode & S_IWOTH) printf("w");
    if(mode & S_IXOTH) printf("x");

    printf("\n");

}

void chapter_4_task2(){

    char filename[100];
    struct stat fileStat;
    int choice;

    printf("Enter file name: ");
    scanf("%s", filename);

    if(stat(filename, &fileStat) < 0) {
        printf("No such File\n");
        return;
    }

    struct stat sb;

    if (stat(filename, &sb) == -1) {
        printf("stat");
        return;
    }

    printf("\n----- Additional File Attributes -----\n");
    printf("File type: ");

    if (S_ISREG(sb.st_mode)){
	printf("Regular file\n");
    }
    else if (S_ISDIR(sb.st_mode)){
	 printf("Directory\n");
    }

    printf("Device ID: %ld\n", sb.st_dev);
    printf("Inode Number: %ld\n", sb.st_ino);
    printf("Number of Hard Links: %ld\n", sb.st_nlink);
    printf("Owner User ID: %d\n", sb.st_uid);
    printf("Owner Group ID: %d\n", sb.st_gid);
    printf("File Size: %ld bytes\n", sb.st_size);
    printf("Block Size: %ld bytes\n", sb.st_blksize);
    printf("Blocks Allocated: %ld\n", sb.st_blocks);
    printf("Last Access Time: %s", ctime(&sb.st_atime));
    printf("Last Modification Time: %s", ctime(&sb.st_mtime));
    printf("Last Status change Time: %s", ctime(&sb.st_ctime));
    printf("-------------------------------------\n");

    print_permissions(fileStat.st_mode);

    printf("\nWhat do you want to do?\n");
    printf("1. Add Read permission\n");
    printf("2. Add Write permission\n");
    printf("3. Add Execute permission\n");
    printf("4. Remove Write (make read-only)\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    mode_t new_mode = fileStat.st_mode;

    switch(choice) {
        case 1:
            new_mode |= (S_IRUSR | S_IRGRP | S_IROTH);
            break;
        case 2:
            new_mode |= (S_IWUSR | S_IWGRP | S_IWOTH);
            break;
        case 3:
            new_mode |= (S_IXUSR | S_IXGRP | S_IXOTH);
            break;
        case 4:
            new_mode &= ~(S_IWUSR | S_IWGRP | S_IWOTH);
            break;
        default:
            printf("Invalid choice\n");
            return;
    }

    if(chmod(filename, new_mode) == 0){
        printf("Permissions updated successfully!\n");
    }
    else{
        printf("chmod failed\n");
    }
}
