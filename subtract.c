#include <stdio.h>
#include "arbit.h"


void sub(Dlist* head1, Dlist* tail1, Dlist* head2, Dlist *tail2, Dlist **resHead, Dlist **resTail) {
	if(head1 == NULL && head2 == NULL)
		return ;

/*	if(head1 == NULL) {
		*resHead = head2;
		*resTail = tail2;
		(*resHead)->value = - (*resHead)-> value;
		return ;
	}
	if(head2 == NULL) {
		*resHead = head1;
		*resTail = tail1;
		return ;
	}
*/
	int borrow = 0;
	int curval;
	while(tail1 && tail2) {
		Dlist* new = malloc(sizeof(Dlist));
		new->prev = NULL;
		new->next = NULL;

		if(tail1 -> value - borrow < tail2 -> value) {
			curval = tail1 -> value + 10 - tail2 -> value - borrow;
			borrow = 1;
		} else {
			curval = tail1 -> value - tail2 -> value - borrow;
			borrow = 0;
		}
		

		new -> value = curval;

		if(*resHead == NULL) {
			*resHead = new;
			*resTail = new;
		} else {
			new -> next = *resHead;
			(*resHead) -> prev = new;
			*resHead = new;
		}

		tail1 = tail1->prev;
		tail2 = tail2->prev;
	}

	while(tail1) {
		Dlist* new = malloc(sizeof(Dlist));
		new->prev = NULL;
		new->next = NULL;

		curval = tail1 -> value - borrow;
		if(tail1 -> value == 0 && borrow)
			borrow = 1;
		else
			borrow = 0;

		new -> value = curval;

		if(*resHead == NULL) {
			*resHead = new;
			*resTail = new;
		} else {
			new -> next = *resHead;
			(*resHead) -> prev = new;
			*resHead = new;
		}

		tail1 = tail1 -> prev;
	}
}
