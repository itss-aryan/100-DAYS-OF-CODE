// Q1: Write a program to input two numbers and display their sum.

#include <stdio.h>

int main(){
    	int num1, num2, sum;

    	// Input two numbers
	printf("Enter 1st number: ");
    	scanf("%d", &num1);
	printf("Enter 2nd number: ");
	scanf("%d", &num2);

    	sum = num1 + num2;

    	printf("Sum = %d \n ", sum);
    	return 0;
}

