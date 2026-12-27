#include "header.h"
void remove_book(lms **p)
{
   if((*p) == NULL)
    {   
        printf("\n\t\t\tNo book records found in the library!\n");
        printf("\n\t\t\tReturning to the Main Menu...\n");
        sleep(4);
        return;
    }
   system("clear");
   printf("\n\t\t\t|-----------------------------------------|\n");
   printf("\t\t\t|             Remove Book Details         |\n");
    int i = find((*p));

    if(i < 0) // find function returns -1  to go back to the main menu
    {
        return;
    }
    else if(i > 0)//find function found the node and now remove the node
   {   
       lms *temp = (*p);

       while(temp != 0)
       {
        /******************fing the node sent by the find void and removing the node **************/   
           if(temp->bookid == i)
           {
               if(temp == (*p))
               {
                   (*p) = temp->next;
                   free(temp);
                   temp = NULL;
               }
               else
               {
                   lms *prv = (*p);

                   while(prv != 0 && prv->next != temp)
                       prv=prv->next;

                   prv->next = temp->next;
                   free(temp);
               }
               printf("\n\t\t\tBook removed successfully!\n");
               return;
           }
           temp=temp->next;
       }
    
   }   
   /*************************************end of the positive value send void find funcation*****************************************/

   /**************************************the bookid or name is not found; go back to menue****************************************/
   else// find return zero means not found
   {   
       return ;
   }   
  
}
/******************************************end of the remov_node***************************************/





