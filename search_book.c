#include "header.h"
int search_book(lms *p)
{
    if(p == NULL)
    {   
        printf("\n\t\t\tNo book records found in the library!\n");
        printf("\n\t\t\tReturning to the Main Menu...\n");
        sleep(4);
        return -1;
    }
    /*****************if the book is found, send book id*************************/
    /****************if book is not found, send zero********************/
    /****************if want to return to main, send a negative value****/
    char ch;
    display_switch(10);
    scanf(" %c",&ch);
    lms *temp = p;
     if(ch == 'a'|| ch == 'A')
    {
        int i;
        printf("\n\t\t\tEnter Book ID to: ");
        if(scanf("%d", &i) != 1)
        {
            while(getchar() != '\n');
            printf("\n\t\t\tInvalid integer! Please enter a valid integer.\n");
            return 0;
        }
        printf("\n\t\t\tChecking Book ID in our records...\n");
        sleep(3);
        while(temp != 0)
        {
            if(temp->bookid == i)
            {
                system("clear");
                printf("\n\t\t\tBook ID found successfully!\n");
                display_one_find_node(temp);
                return i;
            }
            temp=temp->next;
        }
       
       printf("\n\t\t\tBook ID not found in our records!\n");
        sleep(4);
        return 0;
    }
    else if(ch == 'b' || ch == 'B')
    {
        char c[30];
        printf("\n\t\t\tEnter Book Title to Search: ");
        scanf(" %29[^\n]", c);
        printf("\n\t\t\tChecking Book Title in our records...\n");
        sleep(4);
        while(temp != 0)
        {
           if(strcmp(c,temp->title) == 0)
           {
               system("clear");
               printf("\n\t\t\tBook Title found successfully!\n");
               display_one_find_node(temp);
               return temp->bookid;
           }
           temp = temp->next;
        }
        printf("\n\t\t\tBook Title not found in our records!\n");
        sleep(4);
        return 0;
    }
    else if(ch == 'c'|| ch == 'C')
    {
        char c[30];
        printf("\n\t\t\tEnter Book Author to Search: ");
        scanf(" %29[^\n]", c);
        printf("\n\t\t\tChecking Book Author in our records...\n");
        sleep(4);
        while(temp != 0)
        {
           if(strcmp(c,temp->author) == 0)
           {
               system("clear");
               printf("\n\t\t\tBook Author found successfully!\n");
               display_one_find_node(temp);
               return temp->bookid;
           }
           temp = temp->next;
        }
        printf("\n\t\t\tBook Author not found in our records!\n");
        sleep(4);
        return 0;

    }
    else if(ch == 'd'||ch == 'D')
    {
        return -1; 
    }
    else
    {
       printf("\n\t\t\tInvalid option! Please enter a valid option.\n");//again try find the book
       sleep(2);
        return search_book(p);
    }

}










