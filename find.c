#include "header.h"

int find(lms *p)
{
    /**********************return 0 is not found***********************************/
    /**********************send positive value mean found send the book id*********/
    /*********************send negive value mean meanu*****************************/
    char ch;
    int i;
    lms *temp = p;

    display_switch(9);
    scanf(" %c",&ch);
    if(ch == 'a'|| ch == 'A')
    {
        printf("\n\t\t\tEnter Book ID to: ");
        scanf("%d", &i);
        printf("\n\t\t\tChecking Book ID in our records...\n");

        while(temp != 0)
        {
            if(temp->bookid == i)
            {
                sleep(4);
                printf("\n\t\t\tBook ID found successfully!\n");
                display_one_find_node(temp);
                return i;
            }
            temp=temp->next;
        }
        sleep(4);
        printf("\n\t\t\tBook ID not found in our records!\n");
        return 0;
    }
    else if(ch == 'b' || ch == 'B')
    {
        char c[30];
        printf("\n\t\t\tEnter Book Title to Search: ");
        scanf(" %29[^\n]", c);
        printf("\n\t\t\tChecking Book Title in our records...\n");

        while(temp != 0)
        {
           if(strcmp(c,temp->title) == 0)
           {
               sleep(4);
               printf("\n\t\t\tBook Title found successfully!\n");
               display_one_find_node(temp);
               return temp->bookid;
           }
           temp = temp->next;
        }
        sleep(4);
        printf("\n\t\t\tBook Title not found in our records!\n");
        return 0;
    }
    else if(ch == 'c'|| ch == 'C')
    {
        return -1;// return to main_menu
    }
    else
    {
        printf("\n\t\t\tEnter your choice (A/B/C): ");
        return find(p);
    }

/*************************************************************************/
}









