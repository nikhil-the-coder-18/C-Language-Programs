// WAP to  get factorial of n number.
// Author: Nikhil

#include<stdio.h>
#include<conio.h>

int fact(int value);

void main() {
	int no;
	
	printf("Enter Number to Find Factorial: ");
	scanf("%d", &no);
	
	printf("factorial of %d is %d", no, fact(no));
}

int fact(int value) {
	int fact=1, i;
	for(i=1; i<=value; i++) {
		fact = fact * i;
	}
	
	return fact;
}
