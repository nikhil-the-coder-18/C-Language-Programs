// WAP to enter two values and display sum, subtraction, multiplication & division of that
// two values using UDF catagory - function with argument but no return value.
// Date: 24/12/2025
// Author: Nikhil

#include<stdio.h>
#include<conio.h>
int sum ();
int sub();
int mult();
int div();

void main () {
	int a, b;
	printf("Enter A: ");
	scanf("%d", &a);
	printf("Enter B: ");
	scanf("%d", &b);
	
	sum (a, b);
	sub(a, b);
	mult(a, b);
	div(a, b);
	getch();
}

int sum (int x, int y) {
	printf("SUM = %d\n", x+y);
}

int sub (int x, int y) {
	printf("SUB = %d\n", x-y);
}

int mult (int x, int y) {
	printf("Multiplication = %d\n", x*y);
}

int div (int x, int y) {
	printf("Division = %d", x/y);
}
