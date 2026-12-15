#include<stdio.h>
int main()
{
    int a,b;
    int ch1,ch2;
    printf("_____Calculator______\n");
    printf("First Enter two numbers and then your choice\n");
    printf("Press 1 for Addition\n");
    printf("Press 2 for Subtraction\n");
    printf("Press 3 for Multiplication\n");
    printf("Press 4 for Division\n");
    printf("Enter first number: ");
    scanf("%d",&a);
    printf("Enter second number: ");
    scanf("%d",&b);
    printf("Enter choice: ");
    scanf("%d",&ch1);
    switch(ch1)
    {
    case 1:
        printf("Addition is %d\n",a+b);
        break;
    case 2:
        printf("Sub. is %d\n",a-b);
        break;
    case 3:
        printf("Multi. is %d\n",a*b);
        break;
    case 4:

        printf("Press 1 for Quotient.\n");
        printf("Press 2 for Reminder.\n");
        printf("Enter your choice:");
        scanf("%d",&ch2);
        switch(ch2)
        {
        case 1:
            printf("Quotient is %d",a/b);
            break;
        case 2:
            printf("Reminder is %d",a%b);
            break;
        default:
            printf("You press the invalid key for this programme.");
        }
        break;


    default:
        printf("Try again with 1/2/3/4..\n");
    }
    printf("\nEnter any key for Exit.\n");
    getch();

    return 0;
}
