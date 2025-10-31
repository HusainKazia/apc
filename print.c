#include <stdio.h>
#include "arbit.h"

void print_list(Dlist * head) {
	if(head == NULL)
		return ;
	printf("head -> ");
	while(head) {
		printf("%d ->", head -> value);
		head = head -> next;
	}

	printf(" NULL\n");
}
