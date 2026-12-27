#include "header.h"

void print_out_issue(ls *p)
{
    if(p == NULL)
    {
        printf("\n\t\t\tNo issued books available to display!\n");
        sleep(3);
        return ;
    }
    char ch;
    display_switch(12);

    while(p != NULL)
    {
        printf("\t\t\t| %-12d | %-7d | %-15s | %-10s | %-11s | %-8d |\n", p->bookid, p->userid, p->username,p->data, p->due, p->fine);
        p = p->next;
    }
        printf("\t\t\t|-----------------------------------------------------------------------------------|\n");

    while(1)
    {
        printf("\n\nDo you want to return to the main menu (Y) or exit without saving (N)? ");
        scanf(" %c", &ch);

        if(ch == 'Y' || ch == 'y')
        {
            printf("\n\t\t\tPlease wait! Returning to the Main Menu...\n");
            return;
        }
        else if(ch == 'N' || ch == 'n')
        {
            display_switch(8);
        }
        else
        {
            while(getchar() != '\n');
            printf("\n\t\t\tInvalid choice! Please enter Y or N.\n");
        }
    }
}












