// Q4: Write a program to calculate the area and circumference of a circle given its radius.

#include <stdio.h>

int main(){
	float r, area, circumference;
    	float pi = 3.14;

    	// Input radius
	printf("Enter the radius: ");
    	scanf("%f", &r);

    	area = pi * r * r;

    	circumference = 2 * pi * r;

    	// Results up to 2 decimal places
    	printf("Area=%.2f, Circumference=%.2f \n", area, circumference);

    	return 0;
}
