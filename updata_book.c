#include "header.h"
void updata_book(lms **p)
{
    if((*p) == NULL)
    {   
        printf("\n\t\t\tNo book records found in the library!\n");
        printf("\n\t\t\tReturning to the Main Menu...\n");
        sleep(2);
        return;
    }
   system("clear");
   printf("\n\t\t\t|-----------------------------------------|\n");
   printf("\t\t\t|            Update Book Details          |\n");
   int i = find((*p));
   if(i < 0)//back tothe menu
   {
       return;
   }
   else if(i > 0)//updata the value
   {
       lms *temp = (*p);

       while(temp != 0)
       {
        /******************fing the node sent by the find void **************/   
           if(temp->bookid == i)
           {
               while(1)
               {
               printf("\n\t\t\tWhat would you like to update?\n");
               printf("\n\t\t\tA. Book Title");
               printf("\n\t\t\tB. Author Name");
               printf("\n\t\t\tC. Book Quantity");
               printf("\n\t\t\tD. Go Back to Main Menu");
               printf("\n\n\t\t\tEnter your choice (A/B/C/D): ");
               char ch;
               /*******************editing the node data******************/
               scanf(" %c", &ch);

                    switch(ch)
                    {       
                        case 'a':
                        case 'A':
                         printf("\n\t\t\tEnter New Book Title: ");
                         scanf(" %29[^\n]", temp->title);
                         printf("\n\t\t\tBook Title updated successfully!\n");
                         sleep(3);
                         return;

                         case 'b':
                         case 'B':
                         printf("\n\t\t\tEnter New Author Name: ");
                         scanf(" %29[^\n]", temp->author);
                         printf("\n\t\t\tAuthor Name updated successfully!\n");
                         sleep(3);
                         return;

                         case 'c':
                         case 'C':
                         printf("\n\t\t\tEnter New Book Quantity: ");
                            if(scanf("%d", &temp->quantity) != 1)
                           {
                            while(getchar() != '\n');
                            printf("\n\t\t\tInvalid quantity!\n");
                            continue;
                           }
                         printf("\n\t\t\tBook Quantity updated successfully!\n");
                         sleep(3);
                          return;

                          case 'd':
                          case 'D':
                          return;

                          default:
                          while(getchar () != '\n');
                          system("clear");
                          printf("\n\t\t\tInvalid choice! Please try again.\n");
                          sleep(5);
                          break;
                       }
               }
           /************************end of the chage the node****************/    
           }
           temp=temp->next;
          /*************************find the node send by the void find****************/ 
       }
       
   }
   else//finf funcation return 0 so not found nad return to main menu
   {
       return ;
   }
  
}
/******************************************end of the updata***************************************/











