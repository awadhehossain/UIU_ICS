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
printf("Addition : %.2f",result);
break;
case 2 :
result = a - b;
printf("Subtraction : %.2f",result);
break;
case 3 :
result = a * b;
printf("Multiplication : %.2f",result);
break;
case 4 :
result = a / b;
printf("Division : %.2f",result);
break;
default : 
printf ("Your choice is invalid!!! \nPlease enter the choice Vaild choice(1 to 4)");

}
    return 0;
}