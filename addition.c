#include <stdio.h>
#include "arbit.h"


void add(Dlist* head1, Dlist* tail1, Dlist* head2, Dlist *tail2, Dlist **resHead, Dlist **resTail) {
	if(head1 == NULL && head2 == NULL)
		return ;
	if(head1 == NULL) {
		(*resHead) = head2;
		(*resTail) = tail2;
		return ;
	}
	if(head2 == NULL) {
		(*resHead) = head1;
		(*resTail) = tail1;
		return ;
	}


	int carry = 0;
	while(tail1 && tail2) {
		Dlist* new = malloc(sizeof(Dlist));
		new->next = NULL;
		new->prev = NULL;

		int curres = (tail1->value + tail2->value + carry);
		new->value = curres % 10;
		carry = curres / 10;

		if((*resHead) == NULL) {
			(*resHead) = new;
			(*resTail) = new;
		} else {
			new->next = (*resHead);
			(*resHead)->prev = new;
			(*resHead) = new;
		}
		tail1 =tail1->prev;
		tail2 =tail2->prev;
	}

	while(tail1) {
		Dlist* new = malloc(sizeof(Dlist));
		new->next = NULL;
		new->prev = NULL;

		int curres = (tail1->value + carry);
                new->value = curres % 10;
                carry = curres / 10;

		if((*resHead) == NULL) {
                        (*resHead) = new;
                        (*resTail) = new;
                } else {
                        new->next = (*resHead);
                        (*resHead)->prev = new;
                        (*resHead) = new;
                }
		tail1 = tail1->prev;
	}

	while(tail2) {
                Dlist* new = malloc(sizeof(Dlist));
                new->next = NULL;
                new->prev = NULL;

                int curres = (tail2->value + carry);
                new->value = curres % 10;
                carry = curres / 10;

                if((*resHead) == NULL) {
                        (*resHead) = new;
                        (*resTail) = new;
                } else {
                        new->next = (*resHead);
                        (*resHead)->prev = new;
                        (*resHead) = new;
                }
                tail2 = tail2->prev;
        }

	if(carry) {
		Dlist* new = malloc(sizeof(Dlist));
                new->next = NULL;
                new->prev = NULL;

		new->value = carry;

		if((*resHead) == NULL) {
                        (*resHead) = new;
                        (*resTail) = new;
                } else {
                        new->next = (*resHead);
                        (*resHead)->prev = new;
                        (*resHead) = new;
                }
	}
}
