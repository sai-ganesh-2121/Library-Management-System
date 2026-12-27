#include "header.h"
void meanu_project(lms **p,ls **q)
{
/*****************************mean LMS***********************************************/
    int i;
    while(1)
    {
        display_switch(5);
        scanf("%d",&i);
        while(getchar() != '\n');// if ther is anything in the buffer it remove it

/***********Switch mean***********************************************************/        
        switch(i)
        {
          case 1:
          {
             //New Book
             add_end(p);
             break;
          }
         case 2:
         {
           // Update Book Details
           updata_book(p);
           break;
         }

        case 3:
        {
            // Remove Book
            remove_book(p);
            sleep(5);
            break;
        }

        case 4:
        {
            // Search Book
            while(1)
            {
               char press;
               search_book((*p));
               printf("\n\t\t\tPress Y to return to Main Menu, S to Save & Exit, or N to Exit Without Saving: ");
               scanf(" %c",&press);
               if(press == 'y' || press == 'Y')
               {
                   break;
               }
               else if(press == 's' || press == 'S')
               {
                    save_data((*p));
                    printf("\n\t\t\tAll book records saved successfully!\n");
                    display_switch(8);
               }
               else if(press == 'n' ||press == 'n')
               {
                   display_switch(8);
                   break;
               }
               else
               {
                   while(getchar() != '\n');
                   printf("\n\t\t\tInvalid choice! Please enter Y, N or S.\n");
               }


            }
            break;
        }

        case 5:
        {
            // View All Books
           print_out_add_end((*p));
        break;
        }
        case 6:
        {
        // Issue Book
        issue(p,q);//p is the hptr and q is hptr1 and lms and ls
        break;

        case 7:
        {
            //return and delete the node;
            return_book(p,q);
            break;
        }

        case 8:
        {
            //print issue book
            print_out_issue((*q));
            break;
        }
        }

        case 9:
        {
            //save_data
            save_data((*p));
            file_save_ls((*q));
            printf("\n\t\t\tPlease wait! Returning to the Main Menu...\n");
            sleep(5);
            break;
        }

        case 10:
        {
            /************************EXIT WITH SAVE OR WITHOUT***************************************/
            while(1)
            {
            char ch;
            printf("\nEnter Y to save and exit, N to exit without saving, or R to return to the main menu: ");
            scanf(" %c", &ch);
            if(ch == 'y' || ch == 'Y')
            {
                system("clear");
                save_data((*p));
                file_save_ls((*q));
                printf("\n\t\t\tAll book records saved successfully!\n");
                printf("\n\t\t\tIssue records saved successfully!\n");
                sleep(3);
                display_switch(8);
            }
            else if(ch == 'n'||ch == 'N')
            {
                display_switch(8);
                break;
            }
            else if(ch == 'r' || ch == 'R')
            {
                 break;
            }
            else 
            {
                while(getchar() != '\n');
                printf("\n\t\t\tInvalid choice! Please enter Y, N or R.\n");
            }
           
            }
          /***************************************************************/  

        }

       default:
       {
          printf("\n\n\t\t\tInvalid choice! Please enter a valid number.\n");
          sleep(2);
          break;
       }
/************End of switch**************************************************/
     }    
    
    }
/**************************END**************************************************/   
}





