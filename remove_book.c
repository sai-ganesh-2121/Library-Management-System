#include "header.h"
void remove_book(lms **p)
{
   system("clear");
   printf("\n\t\t\t|-----------------------------------------|\n");
   printf("\t\t\t|             Remove Book Details         |\n");
    int i = find((*p));

    if(i < 0) // find funcation return -1  to Back to the main menu
    {
        return;
    }
    else if(i > 0)//find funcation the node and now remove the node
   {   
       lms *temp = (*p);

       while(temp != 0)
       {
        /******************fing the node send by the find void and removing the node **************/   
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
   /*************************************end of the positive vlue send void find funcation*****************************************/

   /**************************************the bookid or name is not found go back to menue****************************************/
   else// find retur zero mean ont found
   {   
       return ;
   }   
  
}
/******************************************end of the remov_node***************************************/





