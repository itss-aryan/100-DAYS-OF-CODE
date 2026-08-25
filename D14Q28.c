// Q28: Write a program to print the product of even numbers from 1 to n.

#include <stdio.h>

int main()
{
    	int n;
	int product = 1;

    	// Input the value of n
	printf("Enter the value of n numbers: ");
    	scanf("%d", &n);

    	for (int i = 2; i <= n; i = i + 2)
    	{
        	product = product * i;
    	}

    	printf("%d\n", product);

    	return 0;
}
