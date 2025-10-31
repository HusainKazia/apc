#include <stdio.h>
#include "arbit.h"

int main(int argc, char *argv[])
{
	if(argc < 4) {
		printf("INFO: Enter the arguements\n");
		return 0;
	}

	Dlist *num1Head = NULL, *num2Head = NULL, *num1Tail = NULL, *num2Tail = NULL;
	char neg = 1;
	
	if(firstLarge(argv[1], argv[3]))
		swap(&argv[1], &argv[3]);

	if(argv[2][0] == '+') {
		if(argv[1][0] == '-' && argv[3][0] == '-')
			neg *= -1;
		else if(argv[3][0] == '-') {
			argv[2][0] = '-';
			if(!firstLarge(argv[1], argv[3]))
				neg *= -1;
		} else if(argv[1][0] == '-' && !firstLarge(argv[1], argv[3])) {
			argv[2][0] = '-';
			neg *= -1;
		}
	} else if(argv[2][0] == '-') {
		if(argv[1][0] == '-' && argv[3][0] == '-') {
printf("%d\n", __LINE__);
			if(!firstLarge(argv[1], argv[3]))
				neg *= -1;
		} else if(argv[3][0] == '-')
			argv[2][0] = '+';
		else if(argv[1][0] == '-') {
			argv[2][0] = '+';
			neg *= -1;
		}
	}

	extract(&num1Head, &num1Tail, argv[1]);
	extract(&num2Head, &num2Tail, argv[3]);

	print_list(num1Head);
	print_list(num2Head);

	char op = argv[2][0];

	Dlist *resHead = NULL, *resTail = NULL;

		
	switch(op) {
		case '+':
			add(num1Head, num1Tail, num2Head, num2Tail, &resHead, &resTail);
			break;
		case '-':
			sub(num1Head, num1Tail, num2Head, num2Tail, &resHead, &resTail);
		case 'x':
			if(argv[1][0] == '-' ^ argv[3][0] == '-')
				neg = -1;
			mul(num1Head, num1Tail, num2Head, num2Tail);
			break;
		case '/':
//			add(num1Head, num1Tail, num2Head, num2Tail);
			break;
		default:
			break;
	}
	char * res = makeResult(resHead, neg);
	printf("%s\n", res);
	free(res);

	
	return 0;
}
