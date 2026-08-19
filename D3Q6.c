// Q6: Write a program to swap two numbers using a third variable.

#include <stdio.h>

int main(){
	int a,b,c;

	// Input two numbers
	printf("Enter the value of a: ");
	scanf("%d", &a);
	printf("Enter the value of b: ");
	scanf("%d", &b);

	// Swap the numbers using a third variable
	c=a;
	a=b;
	b=c;

	// after swapping
	printf("After swap: %d %d \n", a, b);

    	return 0;
}
