// Q10: Write a program to input time in seconds and convert it to hours:minutes:seconds format.

#include <stdio.h>

int main(){

    	int totalsec, hrs, min, sec;

    	// Input time in seconds
	printf("Enter the time in seconds: ");
    	scanf("%d", &totalsec);

    	// Hours
    	hrs = totalsec / 3600;

    	// Remaining minutes
    	min = (totalsec % 3600) / 60;

    	// Remaining seconds
    	sec = totalsec % 60;

    	// Time in hours:minutes:seconds format
    	printf("%d:%d:%d \n", hrs, min, sec);

    	return 0;
}
