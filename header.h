#include <stdio.h>
#include<stdlib.h>
#include<string.h>
#include<time.h>
#include<unistd.h>

typedef struct vector
{
    int bookid;
    int quantity;
    char author[30];
    char title[30];
    struct vector *next;
}lms;
typedef struct book_issue
{
     int bookid;
     int userid;
     char username[30];
     char data[15];
     char due[15];
     int fine;
     struct book_issue *next;

}ls;

/****ls********************/
void file_first_ls(ls **);
void issue(lms **,ls**);
void return_book(lms**,ls**);
void print_out_issue(ls*);
void file_save_ls(ls *);
/*************************/


/****lms********************/
void file_first(lms **);
void display_switch(int );
void add_end(lms **);
void print_out_add_end(lms *);
void meanu_project(lms **,ls**);
void save_data(lms *);
void updata_book(lms**);
int find(lms *);
void display_one_find_node(lms*);
void remove_book(lms **p);
int search_book(lms*);
/***************************/











