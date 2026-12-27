#include "header.h"
/************file for the issue**********************************/
void file_save_ls(ls *p)
{
    FILE *fp = fopen("issue.data", "w");

    if(fp == NULL)
    {
        printf("\n\t\t\tUnable to open issue database file!\n");
        return;
    }

    ls *temp = p;

    while(temp != NULL)
    {
        fprintf(fp, "%d|%d|%s|%s|%s|%d\n",
                temp->bookid,
                temp->userid,
                temp->username,
                temp->data,
                temp->due,
                temp->fine);

        temp = temp->next;
    }

    fclose(fp);
}


