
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
		printf("results=%d",a*b);
		break;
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
}

