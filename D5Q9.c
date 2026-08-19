// Q9: Write a program to calculate simple and compound interest for given principal, rate, and time.

#include <stdio.h>
#include <math.h>

int main(){
	float principal, rate, time;
    	float si, ci, amount;

    	// Input principal, rate, and time
	printf("Enter the principal: ");
	scanf("%f", &principal);
	printf("Enter the rate: ");
	scanf("%f", &rate);
	printf("Enter the time: ");
	scanf("%f", &time);

    	// simple interest
    	si = (principal * rate * time) / 100;

    	// amount
    	amount = principal * pow((1 + rate / 100), time);

    	// compound interest
    	ci = amount - principal;

    	// Results
    	printf("Simple Interest=%.2f, Compound Interest=%.2f \n", si, ci );

    	return 0;
}
