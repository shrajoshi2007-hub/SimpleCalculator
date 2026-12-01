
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
		printf("Result=",a+b);
		break;
        case '-':
		printf("Result=%d",a-b);
		break;
            

        case '*':
<<<<<<< HEAD
	
=======
		printf("results=%d",a*b);
		break;
>>>>>>> e0ea258159fb10fb1115b39cea19613422bd9a79
            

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

