// Q16: Write a program to input three numbers and find the largest among them using if-else.

#include <stdio.h>

int main()
{
    	int num1, num2, num3;

    	// Input three numbers
	printf("Enter the 1st no.: ");
	scanf("%d", &num1);
	printf("Enter the 2nd no.: ");
	scanf("%d", &num2);
	printf("Enter the 3rd no.: ");
    	scanf("%d", &num3);

    	// Check which number is largest
    	if (num1 >= num2 && num1 >= num3)
    	{
        	printf("Largest is %d \n", num1);
    	}
    	else if (num2 >= num1 && num2 >= num3)
    	{
        	printf("Largest is %d \n", num2);
    	}
    	else
    	{
        	printf("Largest is %d \n", num3);
    	}

    	return 0;
}
