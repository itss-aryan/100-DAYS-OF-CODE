// Q13: Write a program to input a year and check whether it is a leap year or not using conditional statements.

#include <stdio.h>

int main()
{
    	int y;

    	// Input the year
	printf("Enter the year: ");
	scanf("%d", &y);

    	// Check if the year is divisible by 400
    	if (y % 400 == 0)
    	{
        	printf("Leap year");
    	}
    	// Check if the year is divisible by 100
    	else if (y % 100 == 0)
    	{
        	printf("Not a leap year");
    	}
    	// Check if the year is divisible by 4
    	else if (y % 4 == 0)
    	{
        	printf("Leap year");
    	}
    	else
    	{
        	printf("Not a leap year");
    	}

    	return 0;
}
