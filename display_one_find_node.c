#include "header.h"
void display_one_find_node(lms *temp)
{
    printf("\n\t\t\tBook Details:\n");
    printf("\t\t\tBook ID       : %d\n", temp->bookid);
    printf("\t\t\tBook Title    : %s\n", temp->title);
    printf("\t\t\tAuthor Name   : %s\n", temp->author);
    printf("\t\t\tBook Quantity : %d\n", temp->quantity);
    return;
}

