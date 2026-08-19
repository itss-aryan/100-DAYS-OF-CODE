// Q2: Write a program to input two numbers and display their sum, difference, product, and quotient.

#include <stdio.h>

int main(){
    	int num1, num2;
    	int sum, diff, product, quotient;

    	// Input two numbers
	printf("Enter the 1st number: ");
	scanf("%d", &num1);
	printf("Enter the 2nd number: ");
    	scanf("%d", &num2);

    	// Calculate sum, difference, and product
    	sum = num1 + num2;
    	diff = num1 - num2;
    	product = num1 * num2;

    	// Check for division by zero
    	if (num2 != 0)
    	{
        	quotient = num1 / num2;

        	printf("Sum=%d, Diff=%d, Product=%d, Quotient=%d \n ",sum, diff, product, quotient);
    	}
    	else
    	{
        	printf("Sum=%d, Diff=%d, Product=%d, Quotient=Undefined \n",sum, diff, product);
    	}

    	return 0;
}
