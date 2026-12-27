#include "header.h"

void save_data(lms *p)
{
    FILE *main_data = fopen("main.data","w");

    if(main_data == NULL)
    {
        display_switch(2);
        return;
    }


        while(p != 0)
        {
                fprintf(main_data, "%s|%s|%d|%d\n", p->title,p->author,p->bookid,p->quantity);
                p = p->next;
        }

    fclose(main_data);

    printf("\nAll book records saved successfully!\n");
}











