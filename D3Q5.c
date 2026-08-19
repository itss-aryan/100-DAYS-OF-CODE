// Q5: Write a program to convert temperature from Celsius to Fahrenheit.

#include <stdio.h>

int main(){
    	float c, f;

    	// Input temperature in Celsius
	printf("Enter the temp. in Celsius: ");
    	scanf("%f", &c);

    	// Celsius to Fahrenheit
    	f = (c * 9 / 5) + 32;

    	printf("Fahrenheit = %.0f \n", f);

    	return 0;
}
