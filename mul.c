#include <stdio.h>
#include "arbit.h"

void mul(Dlist* head1, Dlist* tail1, Dlist* head2, Dlist *tail2, Dlist **resHead, Dlist **resTail) {

	Dlist* temp = tail1;
	Dlist* curResultHead = NULL;
	Dlist* curResultTail = NULL;
	while(tail2) {
		while(tail1) {
			multiply(temp, tail1);
			tail1 = tail1 -> prev;
		}

		tail2 = tail2 -> prev;
	}
}
