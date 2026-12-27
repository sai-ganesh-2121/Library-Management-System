#include "header.h"
void add_end(lms **p)
{
    char ch;

    do
    {
     lms *new = (lms*)malloc(sizeof(lms));
     if(new == NULL)
     {
         display_switch(4);
         return ;
     }
     lab:
     printf("\nEnter Book ID       : ");
     if(scanf("%d", &new->bookid) != 1)
     {
         while(getchar() != '\n');
         printf("\n\t\t\tInvalid integer! Please enter a valid integer.\n");
         sleep(2);
         goto lab;
     }
     

     printf("\nEnter Book Title    : ");
     scanf(" %29[^\n]",new->title);

     printf("\nEnter Author Name   : ");
     scanf(" %29[^\n]", new->author);

     lab1:
     printf("\nEnter Book Quantity : ");
     if( scanf("%d", &new->quantity) != 1)
         {
            while(getchar() != '\n');
            printf("\n\t\t\tInvalid integer! Please enter a valid integer.\n");
            sleep(2);
            goto lab1;
         }




    /***add the logic for add_end***********/
    if((*p) == 0)
      {
          new->next = (*p);
          (*p) = new;
      }
      else
      {
          lms *temp = (*p);

          while(temp->next != 0)
              temp = temp->next;

          new->next = temp->next;
          temp->next = new;
      }
     /******************************************/

     display_switch(6);
     scanf(" %c",&ch);

    }while(ch == 'y'||ch == 'Y');
   while(getchar() != '\n');
   return ;
}











