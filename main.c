
#include <stdio.h>

int main()
{
    int a, b;
    int choice;

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter an operator (+, -, *, /): ");
    scanf(" %d", &choice);

    printf("Enter second number: ");
    scanf("%d", &b);

    switch(choice)
    {
        case '+':
            

        case '-':
		printf("Result=%d",a-b);
		break;
            

        case '*':
	
            

        case '/':
            if(b != 0)
                printf("Result = %d", a / b);
            else
                printf("Cannot divide by zero");
            break;

        default:
            printf("Invalid operator");
    }

    return 0;

