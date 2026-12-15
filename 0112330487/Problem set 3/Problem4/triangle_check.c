#include <stdio.h>
int main (){
int x,y,z;
printf("Enter The First Value : ");
scanf("%d",&x);
printf("Enter The Second Value : ");
scanf("%d",&y);
printf("Enter The Third Value : ");
scanf("%d",&z);

int sum = x + y + z;

if (sum==180 && x!=0 && y!=0 && z!=0)
   printf("Yes");
else
   printf("No");   

    return 0;
}