#include <stdio.h>
int main (){
float a,b,result;
printf ("Enter two real number a : ");
scanf("%f",&a);
printf ("Enter two real number b : ");
scanf("%f",&b);

int choice;
printf("Choice-  1,2,3,4: \n");
printf("1. Addition\n");
printf("2. Subtraction\n");
printf("3. Multiplication\n");
printf("4. Division/Quotient\n");
printf("Enter your Choice number : ");
scanf("%d",&choice);

switch (choice){
case 1 :
result = a + b;
printf("Addition : %.2f\n",result);
break;
case 2 :
result = a - b;
printf("Subtraction : %.2f\n",result);
break;
case 3 :
result = a * b;
printf("Multiplication : %.2f\n",result);
break;
case 4 :
if (b != 0) {
result = a / b;
printf("Division(quotient) : %.2f\n",result);


printf("Enter another chocie 1 or 2 : \n");
printf("1. Quotient\n");
printf("2. Remainder\n");
printf("Enter your choice : ");
scanf("%d",&choice);

switch (choice)
{
case 1 :
result = a / b;
printf("Quotient :%.2f",result);
break;
case 2 :
result = (int)a % (int) b;
printf("Remainder : %.2f",result);
break;
default :
printf("Invalid choice!!!\n Please try again..!!");
break;}
}
else{
    printf("Error: Divisor is zero");
}
break;

default : 
printf ("Your choice is invalid!!! \nPlease enter the choice Vaild choice(1 to 4)\n");
break;
}

    return 0;
}