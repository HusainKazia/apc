#include <stdio.h>
#include "arbit.h"


char* makeResult(Dlist* head, int neg) {
	char * res = malloc(sizeof(char) * 256);
	int ind = 0;
	if(neg < 0)
		res[ind++] = '-';

	while(head && head->value == 0)
		head = head -> next;
	while(head) {
		res[ind++] = head->value + '0';
		head = head->next;
	}

	res[ind] = '\0';
	return res;
}

bool firstLarge(char* num1, char* num2)
{
	if(*num1 == '-')
		num1++;
	if(*num2 == '-')
		num1++;
	if(strlen(num1) > strlen(num2))
		return 0;
	else if(strlen(num1) < strlen(num2))
		return 1;
	while(*num1 && *num2) {
		if(*num1 < *num2)
			return 1;
		num1++;
		num2++;
	}
	return 0;
}

void swap(char** arg1, char** arg2) {
	char* temp;

	temp = *arg1;
	*arg1 = *arg2;
	*arg2 = temp;
}
