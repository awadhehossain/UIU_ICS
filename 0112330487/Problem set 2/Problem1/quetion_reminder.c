#include<stdio.h>
int main(){
 double x,y;

 printf("The value of x:");
 scanf("%lf", &x);

 printf("The value of y:");
 scanf("%lf", &y);

 addition:x+y;
 printf("Addition:%.1lf\n",x+y);

 subtraction:x-y;
 printf("Subtraction:%.1lf\n", x-y);

 multiplication:x*y;
 printf("Multiplication:%.2lf\n", x*y);

 if(y!= 0){

  int quotient=(int) x/(int)y;
  int reminder= (int)x%(int)y;

  printf("Quotient:%d\n", quotient);
  printf("Reminder:%d\n", reminder);
 }

  else

 printf("error");
 
 return 0;

 }
