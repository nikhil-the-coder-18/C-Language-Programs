// WAP To show function catagory 2 - No argument but return value.
// Date: 24/12/2025
// Author: Nikhil

#include<stdio.h>
#include<conio.h>
int sum ();
void main () {
	printf("SUM = %d", sum());
	getch();
}

int sum () {
	int a, b;
	printf("Enter A: ");
	scanf("%d", &a);
	printf("Enter B: ");
	scanf("%d", &b);
	
	return a+b;
}
