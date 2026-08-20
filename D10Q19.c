// Q19: Write a program to classify a triangle as Equilateral, Isosceles, or Scalene based on its side lengths.

#include <stdio.h>
int main()
{
    	int a, b, c;

    	// Input the three sides of the triangle
	printf("Enter the 1st side: ");
	scanf("%d", &a);
	printf("Enter the 2nd side: ");
        scanf("%d", &b);
	printf("Enter the 3rd side: ");
        scanf("%d", &c);

    	// For Equilateral Triangle
    	if (a==b && a==c)
    	{
        	printf("Equilateral \n");
    	}
    	// For Isosceles Triangle
    	else if (a==b || a==c || b==c)
    	{
        	printf("Isosceles \n");
    	}
    	// For Scalene Triangle
    	else
    	{
        	printf("Scalene \n");
    	}
    	return 0;
}
