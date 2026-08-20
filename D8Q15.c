// Q15: Write a program to input a character and check whether it is an uppercase alphabet, lowercase alphabet, digit, or special character.

#include <stdio.h>

int main()
{
    	char ch;

    	// Input a character
	printf("Enter the Character: ");
    	scanf("%c", &ch);

    	// Check for uppercase alphabet
    	if (ch >= 'A' && ch <= 'Z')
    	{
        	printf("Uppercase alphabet \n");
    	}
    	// Check for lowercase alphabet
    	else if (ch >= 'a' && ch <= 'z')
    	{
        	printf("Lowercase alphabet \n");
    	}
    	// Check for digit
    	else if (ch >= '0' && ch <= '9')
    	{
        	printf("Digit \n ");
    	}
    	// Check for special character
    	else
    	{
        	printf("Special character \n");
    	}

    	return 0;
}
