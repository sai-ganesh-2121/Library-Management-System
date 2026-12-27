#include "header.h"
void print_out_add_end(lms *p)
{
    if(p == NULL)
    {   
        printf("\n\t\t\tNo book records found in the library!\n");
        printf("\n\t\t\tReturning to the Main Menu...\n");
        sleep(2);
        return;
    }

    char ch;
    display_switch(7);

    while(p != 0)
    {
        printf("\t\t\t\t| %-7d | %-19s | %-15s | %-8d |\n",p->bookid,p->title,p->author,p->quantity);
        p=p->next;
    }
    printf("\t\t\t\t|------------------------------------------------------------|\n");

while(1)
{
    printf("\n\nDo you want to return to the main menu (Y) or exit without saving (N)? ");
    scanf(" %c", &ch);

    if(ch == 'Y' || ch == 'y')
    {
        return;
    }
    else if(ch == 'N' || ch == 'n')
    {
        display_switch(8);
    }
    else
    {
        while(getchar() != '\n');
        printf("\n\t\t\t\tInvalid choice! Please enter Y or N.\n");
    }
}

}












