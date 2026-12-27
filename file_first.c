#include "header.h"
void file_first(lms **p)
{
    /*main data store in this file and read the file and create the new node for the file */
    FILE *main_data;
    main_data = fopen("main.data","r");
    display_switch(1);
    if(main_data == NULL)
    {
        main_data=fopen("main.data","w");
        fclose(main_data);
        display_switch(2);
        return;
    }
    else
    {
        display_switch(3);
    }

  /*take the information for the file and creater the new node nad methoed is add_end*/
  char author_file[30];
  char title_file[30];
  int book_file;
  int quantity_file;
  while(fscanf(main_data," %29[^|]| %29[^|]|%d|%d",title_file,author_file,&book_file,&quantity_file) == 4)
  {
      lms *new=(lms*)malloc(sizeof(lms));
      if(new == NULL)
      {
         display_switch(4);
         fclose(main_data);
         return ;
      }
      /*send the file data to store in the new node*/
      strcpy(new->author,author_file);
      strcpy(new->title,title_file);
      new->bookid = book_file;
      new->quantity = quantity_file;
      new->next = NULL;
      /******************************************/
      
      /*add_end single linked DSA*/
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
  
  }

/************************file data store in the node*************************************/  
fclose(main_data);
return;
}





