// Q17: Write a program to find the roots of a quadratic equation and categorize them.

#include <stdio.h>
#include <math.h> //for sqrt()

int main()
{
    	float a, b, c;
    	float d, root1, root2;

    	// Input the values of a, b and c
	printf("Enter the value of a: ");
    	scanf("%f", &a);
	printf("Enter the value of b: ");
        scanf("%f", &b);
	printf("Enter the value of c: ");
        scanf("%f", &c);

    	// Calculate the discriminant
    	d = (b * b) - (4 * a * c);

    	// Check the type of roots
    	if (d > 0)
    	{
        	root1 = (-b + sqrt(d)) / (2 * a);
        	root2 = (-b - sqrt(d)) / (2 * a);

        	printf("Roots are real and different: %.2f, %.2f \n", root1, root2);
    	}
    	else if (d == 0)
    	{
        	root1 = -b / (2 * a);

        	printf("Roots are real and same: %.2f \n", root1);
    	}
    	else
    	{
        	printf("Roots are complex \n");
    	}
	return 0;
}
