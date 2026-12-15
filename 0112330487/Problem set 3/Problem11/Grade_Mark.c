#include <stdio.h>
int main (){
float n;
printf ("Enter your obtained Marks : ");
scanf ("%f",&n);

if (n>=90 && n<=100)
printf ("Grade : A ");
else if (n>=86 && n<=89)
printf ("Grade : A- ");
else if (n>=82 && n<=85)
printf ("Grade : B+ ");
else if (n>=78 && n<=81)
printf ("Grade : B ");
else if (n>=74 && n<=77)
printf ("Grade : B- ");
else if (n>=70 && n<=73)
printf ("Grade : C+ ");
else if (n>=66 && n<=69)
printf ("Grade : C ");
else if (n>=62 && n<=65)
printf ("Grade : C- ");
else if (n>=58 && n<=61)
printf ("Grade : D+ ");
else if (n>=55 && n<=57)
printf ("Grade : D ");
else if(n<55)
printf ("Grade : F ");
else 
printf("Invalid Marks Entered");
    


    return 0;
}