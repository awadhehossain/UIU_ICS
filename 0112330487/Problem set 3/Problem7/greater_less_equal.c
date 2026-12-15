#include <stdio.h>
int main (){
int x,y;
printf("Enter the value of X : ");
scanf("%d",&x);
printf("Enter the value of y : ");
scanf("%d",&y);


if (x>y)
printf ("%d is greater than %d",x,y);

else if (x<y)
printf("%d is less than %d",x,y);
else 
printf("%d is equal to %d",x,y);

    return 0;
}