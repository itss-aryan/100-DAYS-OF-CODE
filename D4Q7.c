// Q7: Write a program to swap two numbers without using a third variable.

#include <stdio.h>

int main(){
	int a, b;

	// Input two numbers
	printf("Enter the 1st number: ");
	scanf("%d", &a);

	printf("Enter the 2nd number: ");
	scanf("%d", &b);

	// Swap without using a third variable
	a = a+b;
	b = a-b;
	a = a-b;

	// After swapping
	printf("After swap: %d %d \n", a, b);

	return 0;
}
