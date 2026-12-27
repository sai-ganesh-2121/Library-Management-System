#include "header.h"
void display_switch(int p)
{
    switch(p)
    {
        case 1:
        {
            system("clear");
            printf("\n\n\n\n\t\t\t\t\t\tPlease wait, updating the record...\n");
            sleep(2);
            break;
        }
        case 2:
        {
           system("clear");
           printf("\t\t\t\t\t\t\tLibrary database file created for the first time successfully!\n");
           sleep(2);
           break;
        }
        case 21:
        {
           system("clear");
           printf("\t\t\t\t\t\t\tIssue database file created successfully!\n");
           sleep(1);
           break;

        }
        case 3:
        {
           system("clear");
           printf("\n\n\n\n\t\t\t\t\t\tLibrary database restored successfully!\n");
           printf("\t\t\t\t\t\tLibrary Management System is ready!\n");
           sleep(3);
           break;
        }
        case 4:
        {
            printf("\t\t\t\t\t\tmemory allocation failed!.....in DMA\n");
            break;

        }
        case 5:
        {
            /*******************diaplay the mean of the lms*************************/
            system("clear");
            int i = 0;
            const char *menu[] =
            {
                "Book Management Menu  ",
                "Add New Book",
                "Update Book Details",
                "Remove Book",
                "Search Book",
                "View All Books",
                "Issue Book",
                "Return Book",
                "List Issued Books",
                "Save",
                "Exit"
            };

             printf("\n\n\t\t\t\t\t\t|-----------------------------------------|\n");
             for(; i < 11; i++)
             {
                if(i == 0){
                printf("\t\t\t\t\t\t|       %s            |\n", *menu);
                printf("\t\t\t\t\t\t|-----------------------------------------|\n");
               }else if(i < 10){
                printf("\t\t\t\t\t\t| %d. %-36s |\n", i, *(menu + i));
               }else{
                printf("\t\t\t\t\t\t| %d. %-35s |\n", i, *(menu + i));    
               }
             }
             printf("\t\t\t\t\t\t|-----------------------------------------|\n");
             printf("\nEnter your choice: ");

           break;    
          /***********************************************************************/
        }
        case 6:
        {
                 //ask to enter the new book
                 system("clear");
                 printf("\n\n\n\n\nDo you want to add another book? (Y/N): ");
                 break;
        }
        case 66:
        {
            //ask to enter the new book
                 system("clear");
                 printf("\n\t\t\tDo you want to issue another book? (Y/N): ");
                 break;
        }
        case 7:
        {
            //view all the book
            system("clear");
            const char *ptr[] =
            {
                "Book ID",
                 "Book Title",
                 "Author",
                 "Quantity"
            };

            printf("\n\t\t\t\t|------------------------------------------------------------|\n");
            printf("\t\t\t\t|                       ALL BOOK DETAILS                     |\n");
            printf("\t\t\t\t|------------------------------------------------------------|\n");

            printf("\t\t\t\t| %-7s | %-19s | %-15s | %-8s |\n",*(ptr), *(ptr + 1), *(ptr + 2), *(ptr + 3));
            printf("\t\t\t\t|------------------------------------------------------------|\n");
            return;
            break;
        }

         /*******Exit for the program ******************************************/
         case 8:
        {
            system("clear");
            printf("\n\n\t\t\tThank you for using the Library Management System!\n");
            printf("\t\t\tExiting the application...\n");
            sleep(3);
            exit(0);
            break;
        }
       /************************************************************************/
       /**********option find the bookid or name*******************************************************/
       case 9:
       {
           const char *menu[] =
            {
                "A. Update Book ID",
                "B. Update Book Title",
                "C. Go Back to Main Menu"
       };
        printf("\n\t\t\t|-----------------------------------------|\n");

        for(int i = 0; i < 3; i++)
        {
        printf("\t\t\t| %-39s |\n", *(menu + i));
        }

        printf("\t\t\t|-----------------------------------------|\n");
        printf("\n\t\t\tEnter your choice: ");
        break;

        }
  /***********************************************************************/

  /**********search the node**********************************************/
        case 10:
        {
            system("clear");
           const char *menu[] ={"A. Search by Book ID","B. Search by Book Title","C. Search by Author Name","D. Return to Main Menu"};

            printf("\n\t\t\t|-----------------------------------------|\n");
            printf("\t\t\t|              Search Book Details        |\n");
            printf("\t\t\t|-----------------------------------------|\n");

            for(int i = 0; i < 4; i++)
            {
                printf("\t\t\t| %-39s |\n", *(menu + i));
            }

                printf("\t\t\t|-----------------------------------------|\n");
                printf("\n\t\t\tEnter your choice (A/B/C/D): ");       
                
                break;
        }
/****************************issue book**************************************/
        case 11:
        {
            system("clear");

            printf("\n\t\t\t+-----------------------------------------+\n");
            printf("\t\t\t|             ISSUE BOOK DETAILS          |\n");
            printf("\t\t\t+-----------------------------------------+\n");

            printf("\n\t\t\t  User ID");
            printf("\n\t\t\t  User Name");

            printf("\n\t\t\t+-----------------------------------------+\n");
            break;
        }
/*******************************************************************************/        
        case 12:
        {
            system("clear");

            printf("\n\t\t\t|------------------------------------------------------------------------------|\n");
            printf("\t\t\t|                             ISSUED BOOK DETAILS                              |\n");
            printf("\t\t\t|------------------------------------------------------------------------------|\n");
            printf("\t\t\t| %-12s | %-7s | %-15s | %-10s | %-11s | %-7s |\n", "Book ID", "User ID", "User Name", "Issue Date", "Due Date", "Fine");
            printf("\t\t\t|------------------------------------------------------------------------------|\n");

           break;
        }
        default:
        {
          system("clear");
          printf("\n\n\t\t\t\t\t\tSomething went worng...please check in the display_switch\n");
          while(getchar() != '\n');
          sleep(3);
          break;
        }
    }
    return;
}











