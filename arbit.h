#ifndef ARBIT_H
#define ARBIT_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdio_ext.h>
#include <stdbool.h>

typedef enum Status
{
	success = 1,
	failure = -1
}status;

typedef struct Node
{
	int value;
	struct Node * prev;
	struct Node *next;
}Dlist;


void extract(Dlist** , Dlist**, char*);
void print_list(Dlist *num1Head);
void add(Dlist* head1, Dlist* tail1, Dlist* head2, Dlist *tail2, Dlist **resHead, Dlist **resTail);
void sub(Dlist* head1, Dlist* tail1, Dlist* head2, Dlist *tail2, Dlist **resHead, Dlist **resTail);
void swap(char**, char**);
bool firstLarge(char* num1, char* num2);
char* makeResult(Dlist* head, int neg);
void mul(Dlist* head1, Dlist* tail1, Dlist* head2, Dlist *tail2, Dlist **resHead, Dlist **resTail);

#endif
