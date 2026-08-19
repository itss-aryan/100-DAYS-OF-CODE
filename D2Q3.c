// Q3: Write a program to calculate the area and perimeter of a rectangle given its length and breadth.

#include <stdio.h>

int main(){
    	int l, b;
    	int area, perimeter;

    	// Input length and breadth
	printf("Enter the length: ");
    	scanf("%d", &l);
	printf("Enter the breadth: ");
	scanf("%d", &b);

    	area = l * b;

    	perimeter = 2 * (l + b);

    	printf("Area=%d, Perimeter=%d \n", area, perimeter);

    	return 0;
}
