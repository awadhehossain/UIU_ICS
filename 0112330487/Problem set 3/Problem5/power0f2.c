#include <stdio.h>
int main (){
int x;
printf ("Enter a random positive nonzero number : ");
scanf ("%d",&x);

if (x!=0 && (x & (x-1))==0)
printf ("Yes");

else 
printf("No");

    return 0;
}