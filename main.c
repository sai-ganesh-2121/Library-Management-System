/***************************/
#include "header.h"

int main()
{
    /*heard pointer*/

    lms *hptr = 0;
    ls *hptr1 = 0;
    file_first_ls(&hptr1);
    file_first(&hptr);
    meanu_project(&hptr,&hptr1);

    /***************/
    return 0;
}



