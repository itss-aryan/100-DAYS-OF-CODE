// Q8: Write a program to find and display the sum of the first n natural numbers.

#include <stdio.h>

int main(){

	int n, sum;

	// Input the value of n
	printf("Enter the value of n natural numbers: ");
	scanf("%d", &n);

	// Sum of first n natural numbers
	sum = n * (n + 1) / 2;

	printf("Sum=%d \n", sum);

	return 0;
}
