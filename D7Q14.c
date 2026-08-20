// Write a program in C to input a character and specify it as a vowel or consonant. First check that the user inputs only an alphabet.

#include <stdio.h>
int main()
{
    	char c;

    	// Input a character
	printf("Enter the Character: ");
    	scanf("%c", &c);

    	// First check whether the character is an alphabet
    	if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))
    	{
        	// Check whether it is a vowel
        	if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U')
        	{
            		printf("Vowel \n");
        	}
        	else
        	{
            	printf("Consonant \n");
        	}
    	}
    	else
    	{
        	printf("Please enter an alphabet only \n");
    	}

    	return 0;
}
