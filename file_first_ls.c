#include "header.h"

void file_first_ls(ls **p)
{
    /* Open the issue database and restore records */

    FILE *issue_data;
    issue_data = fopen("issue.data", "r");

    //display_switch(1);

    if(issue_data == NULL)
    {
        issue_data = fopen("issue.data", "w");
        fclose(issue_data);
        display_switch(21);
        return;
    }

    /* Read the information from the file */

    int book_file;
    int user_id_file;
    char user_file[30];
    char data_file[15];
    char due_file[15];
    int fine_file;

    while(fscanf(issue_data, "%d|%d|%29[^|]|%14[^|]|%14[^|]|%d",&book_file, &user_id_file, user_file,data_file, due_file,&fine_file) == 6)
    {
        ls *new = (ls *)malloc(sizeof(ls));

        if(new == NULL)
        {
            display_switch(4);
            fclose(issue_data);
            return;
        }

        /* Store file data in the new node */

        new->bookid = book_file;
        new->userid = user_id_file;
        strcpy(new->username, user_file);
        strcpy(new->data,data_file);
        strcpy(new->due,due_file);
        new->fine = fine_file;
        new->next = NULL;
                
        /* Add node to the linked list */
    
     /*add_end single linked DSA*/
      if((*p) == 0)
      {
          new->next = (*p);
          (*p) = new;
      }
      else
      {
          ls *temp = (*p);

          while(temp->next != 0)
              temp = temp->next;

          new->next = temp->next;
          temp->next = new;
      }
     /******************************************/

    }

    fclose(issue_data);
    return;
}
/*************end of the file issue****************************/












