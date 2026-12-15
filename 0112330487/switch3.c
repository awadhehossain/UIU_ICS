#include<stdio.h>
int main()
{
    int a,b;
    char ch1,ch2;

    printf("_____Calculator______\n");
    printf("First Enter two numbers and then your choice\n");
    printf("Press + for Addition\n");
    printf("Press - for Subtraction\n");
    printf("Press * for Multiplication\n");
    printf("Press / for Division\n");
    printf("Enter first number: ");
    scanf("%d",&a);
    printf("Enter second number: ");
    scanf("%d",&b);
    printf("Enter choice: ");
    fflush(stdin);
    scanf("%c",&ch1);

switch(ch1)
{
        case '+':
            printf("Addition is %d\n",a+b);
            break;
        case '-':
            printf("Sub. is %d\n",a-b);
            break;
        case '*':
            printf("Multi. is %d\n",a*b);
            break;
        case '/':
            printf("Press q for Quotient\n");
            printf("Press r for Reminder\n");
            printf("Enter your choice: ");
            fflush(stdin);
            scanf("%c",&ch2);
            switch(ch2)
            {
            case 'q':
                printf("Quotient is %d",a/b);
                break;
            case 'r':
                printf("Reminder is %d",a%b);
                break;
            default:
                printf("You press the wrong key");
            }
            break;
        default:
            printf("Try again with 1/2/3/4..\n");
    }
printf("\nPress any key for Exit");
getch();
    return 0;
}
