#include<stdio.h>
int main ()
{
  float a;
  printf("Enter any number:");
  scanf("%f",&a);
  if(a>0)
  {
      printf("Your preesed a Positive number.");

  }
  else if(a<0)
  {
      printf("Your preesed a Negative number.");
  }
    else
    {
        printf("Your preesed Zero.");
    }



    return 0;
}
