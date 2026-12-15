#include <stdio.h>
int main ()
 {
double number1,number2,Result;
char op;

printf("Enter an Expression : ");
scanf("%lf %c %lf",&number1,&op,&number2);

switch (op)
{
    case '+' :
    Result = number1 + number2;
    printf ("Addition is :%lf\n",Result);
    break;
    case '-' :
    Result = number1 - number2;
    printf("Subtraction is :%lf\n",Result);
    break;
    case '*' :
    Result = number1 * number2;
    printf("Multiplication is :%lf\n",Result);
    break;
    case '/' :
    if (number2 !=0){
    Result = number1 / number2;
    printf("Division is :%lf\n",Result);
    }
    else {
    printf("Zero as divisor is not valid!\n");}
    break;
    default :
    
    printf("Invaild operator!\nplease try again!");
    break;

}
    return 0;
}

