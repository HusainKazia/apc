#include <stdio.h>
#include "arbit.h"

void extract(Dlist **head, Dlist **tail , char* argvn)
{

	*head = NULL;

	if(argvn[0] == '-')
		argvn++;
	int l = strlen(argvn);
	char* ptr = argvn + l - 1;

	while(ptr >= argvn)
	{
		Dlist* new = malloc(sizeof(Dlist));
		new->next = NULL;
		new->prev = NULL;

		sscanf(ptr, "%1d", &(new-> value));

		if(*head == NULL) {
			*head = new;
			*tail = new;
		} else {
			new -> next = *head;
			(*head) -> prev = new;
			*head = new;
		}

		ptr -= 1;
	}
}
