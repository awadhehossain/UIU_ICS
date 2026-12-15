#include<stdio.h>
int main ()
{
    int a;
    printf("Enter a single digit int number:");
    scanf("%d",&a);
    switch(a)
    {
    case 0:
    {
        printf("Zero");
        break;
    }
    case 1:
    {
        printf("One");
        break;
    }
case2:
    {
        printf("Two");
        break;
    }
    case 3:
    {
        printf("Three");
        break;
    }
    case 4:
    {
        printf("Four");
        break;
    }
    case 5:
    {
        printf("Five");
        break;
    }
    case 6:
    {
        printf("Six");
        break;
    }
    case 7:
    {
        printf("Seven");
        break;
    }
    case 8:
    {
        printf("Eight");
        break;
    }
    case 9:
    {
        printf("Nine");
        break;
    }
    default:
        {
            printf("You press the wrong key for this programe.");
        }


    }



    return 0;
}
