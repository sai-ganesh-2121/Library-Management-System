#include "header.h"

void issue(lms **p,ls **q)
{
    int count=0;
    if((*p) == NULL)
    {   
        printf("\n\t\t\tNo book records found in the library!\n");
        printf("\n\t\t\tReturning to the Main Menu...\n");
        sleep(4);
        return;
    } 
        int i = search_book((*p));
        if(i == 0)
        {
            return ;
        }
        else if (i < 0)
        {
            return ;
        }
    /****check the book count********/
    lms *temp = (*p);

    while(temp != 0)
    {
        if(temp->bookid == i)
        {
            count = temp->quantity;
            break;
        }
        temp=temp->next;
    }
   /**********************************/

   /******if the count is 0 *********/
   if(count <= 0)
   {
      printf("\n\t\t\tBook stock is not available!\n");
      return ;
   }
   else 
   {
       printf("\n\t\t\tBook stock is available! Available Quantity: %d\n", count);
       char ch;
     while(1)
     {
       printf("\n\t\t\tPress Y to continue issuing the book or N to return to Main Menu: ");
       scanf(" %c",&ch);
       if(ch =='y'||ch=='Y')
       {
           temp->quantity--;// decressing the book quatity
           char c;
           do
           {
           display_switch(11);
           ls *z = (ls*)malloc(sizeof(ls));
           if(z == NULL)
           {
               display_switch(4);
               return;
           }
           lab:
           z->bookid = i;
           printf("\n\t\t\tEnter User ID       : ");
           if(scanf("%d", &z->userid) != 1)
           {
               while(getchar() != '\n');
               printf("\n\t\t\tInvalid input! Please try again.\n");
               sleep(2);
               goto lab;
           }

           printf("\n\t\t\tEnter User Name     : ");
           scanf(" %29[^\n]", z->username);
           z->fine = 0;
           

           time_t now = time(NULL);
           struct tm *today = localtime(&now);

           /* Today's issue date */
           strftime(z->data, sizeof(z->data), "%d-%m-%Y", today);

           /* Due date after 7 days */
           today->tm_mday += 7;
           mktime(today);

           strftime(z->due, sizeof(z->due), "%d-%m-%Y", today);
          
          /*add_end single linked DSA*/
          if((*q) == 0)
          {
            z->next = (*q);
            (*q) = z;
          }
          else
          {
            ls *temp = (*q);

             while(temp->next != 0)
                  temp = temp->next;

            z->next = temp->next;
            temp->next = z;
         }
     /******************************************/
           display_switch(66);
           scanf(" %c",&c);
          }while(c == 'y'||c == 'Y'); 
          return;
       }

       else if (ch == 'n' || ch == 'N')
       {
          return ;
       }
       else
       {
           printf("\n\t\t\tInvalid choice! Please try again.\n");
       }

   }
}
while(getchar() != '\n');
return;
}

/************file for the issue**********************************/











