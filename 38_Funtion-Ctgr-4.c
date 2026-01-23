// WAP To show function catagory 2 - No argument and no return value.
// Date: 24/12/2025
// Author: Nikhil

#include<stdio.h>
#include<conio.h>
int sum ();
void main () {
	sum();
	getch();
}

int sum () {
	int a, b;
	printf("Enter A: ");
	scanf("%d", &a);
	printf("Enter B: ");
	scanf("%d", &b);
	
	printf("SUM = %d", a+b);
}
