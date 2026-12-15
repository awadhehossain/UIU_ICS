#include <stdio.h>
int main (){
int x;
printf ("Enter a random positive nonzero number : ");
scanf ("%d",&x);

if (x!=0 && (x & (x-1))==0)
printf ("Yes");

else if (x == 0)
printf ("Zero is not a valid input");

else if (x>=0  && !(x & (x-1))==0)
printf ("No");

else
   printf("Negative input is not valid"); 

    return 0;
}