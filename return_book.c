#include "header.h"
void return_book(lms **p, ls **q)
{
    int bookid, userid;
    char ch;
    if(*q == NULL)
    {   
        printf("\n\t\t\tNo book records found in the library!\n");
        printf("\n\t\t\tReturning to the Main Menu...\n");
        sleep(2);
        return;
    } 
    
do{
    system("clear");
    printf("\n\t\t\tEnter Book ID : ");
    if(scanf("%d", &bookid) != 1)
    {
    while(getchar() != '\n');
    printf("\n\t\t\tInvalid Book ID!\n");
    continue;
    }

    printf("\n\t\t\tEnter User ID : ");
    if(scanf("%d", &userid) != 1)
    {
    while(getchar() != '\n');
    printf("\n\t\t\tInvalid Book ID!\n");
    continue;
    }

    /* Search issued book */
    ls *temp = *q;
    ls *prev = NULL;

    while(temp != NULL)
    {
        if(temp->bookid == bookid && temp->userid == userid)
            break;

        prev = temp;
        temp = temp->next;
    }

    if(temp == NULL)
    {
        printf("\n\t\t\tIssued book record not found!\n");
        rprintf("\n\t\t\tReturning to the Main Menu...\n");
        sleep(3);
        return;
    }

    /* Search book in LMS list */
    lms *book = *p;

    while(book != NULL)
    {
        if(book->bookid == bookid)
            break;

        book = book->next;
    }

    if(book == NULL)
    {
        printf("\n\t\t\tBook record not found in library!\n");
        printf("\n\t\t\tReturning to the Main Menu...\n");
        sleep(3);
        return;
    }

    /* Get current date */
    time_t now = time(NULL);
    struct tm *today = localtime(&now);

    struct tm return_date = *today;
    return_date.tm_hour = 0;
    return_date.tm_min = 0;
    return_date.tm_sec = 0;

    /* Convert due date string into date */
    int day, month, year;

    if(sscanf(temp->due, "%d-%d-%d", &day, &month, &year) != 3)
    {
        printf("\n\t\t\tInvalid due date!\n");
        return;
    }

    struct tm due_date = {0};

    due_date.tm_mday = day;
    due_date.tm_mon = month - 1;
    due_date.tm_year = year - 1900;

    due_date.tm_hour = 0;
    due_date.tm_min = 0;
    due_date.tm_sec = 0;

    /* Convert dates into time_t */
    time_t due_time = mktime(&due_date);
    time_t return_time = mktime(&return_date);

    /* Calculate extra days */
    int extra_days = (int)(difftime(return_time, due_time) / 86400);

    if(extra_days < 0)
        extra_days = 0;

    /* Calculate fine: Rs.7 per extra day */
    temp->fine = extra_days * 7;

    printf("\n\t\t\tIssue Date    : %s", temp->data);
    printf("\n\t\t\tDue Date      : %s", temp->due);
    printf("\n\t\t\tOverdue Days  : %d", extra_days);
    printf("\n\t\t\tFine Amount   : Rs.%d\n", temp->fine);

    /* Increase available book quantity */
    book->quantity++;

    /* Delete issue node */
    if(prev == NULL)
    {
        *q = temp->next;
    }
    else
    {
        prev->next = temp->next;
    }

    free(temp);

    printf("\n\t\t\tBook returned successfully!\n");
    printf("\n\t\t\tUpdated Available Quantity: %d\n", book->quantity);
    printf("\n\t\t\tPress Y to return another book or N to return to the Main Menu: ");
    scanf(" %c",&ch);
   }while(ch == 'y'||ch == 'Y');
    while(getchar () != '\n');
    return;
}




