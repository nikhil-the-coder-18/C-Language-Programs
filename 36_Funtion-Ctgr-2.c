// WAP To show function catagory 2 - With argument and return value.
// Date: 24/12/2025
// Author: Nikhil

#include<stdio.h>
#include<conio.h>
int sum (int, int);
void main () {
	int a, b;
	
	printf("Enter A: ");
	scanf("%d", &a);
	printf("Enter B: ");
	scanf("%d", &b);
	
	printf("SUM = %d", sum(a, b));
	
	getch();
}

int sum (int x, int y) {
	return x+y;
}
