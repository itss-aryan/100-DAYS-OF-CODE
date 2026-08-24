
// Q25: Write a program to implement a basic calculator using switch-case for +, -, *, /, %.

#include <stdio.h>

int main()
{
    	int num1, num2;
    	char operator;

    	// Input two numbers and an operator
	printf("Enter two numbers and an operator: ");
    	scanf("%d %d %c", &num1, &num2, &operator);

    	switch (operator)
    	{
        	case '+':
            	printf("%d \n", num1 + num2);
            	break;

        	case '-':
            	printf("%d \n", num1 - num2);
            	break;

        	case '*':
            	printf("%d \n", num1 * num2);
            	break;

        	case '/':
            	if (num2 != 0)
            	{
                	printf("%d \n", num1 / num2);
            	}
            	else
            	{
                	printf("Undefined \n");
            	}
            	break;

        	case '%':
            	if (num2 != 0)
            	{
                	printf("%d \n", num1 % num2);
            	}
            	else
            	{
                	printf("Undefined \n");
            	}
            	break;

        	default:
            	printf("Invalid operator \n");
	}

    	return 0;
}
