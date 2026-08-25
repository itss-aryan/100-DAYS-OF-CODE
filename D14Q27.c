// Q27: Write a program to print the sum of the first n odd numbers.

#include <stdio.h>

int main()
{
    	int n;
	int sum = 0;

    	// Input the value of n
	printf("Enter the n odd numbers: ");
    	scanf("%d", &n);

    	// Add the first n odd numbers
    	for (int i = 1; i <= (2*n - 1); i = i + 2)
    	{
		sum = sum + i;
    	}
   	printf("%d\n", sum);

    	return 0;
}
