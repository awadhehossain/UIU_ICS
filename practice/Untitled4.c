#include<stdio.h>
int main()
{
    float a,b,c;
    printf("Enter the three angle value:");
    scanf("%f %f %f",&a,&b,&c);
    if(a+b+c==180 && a!=0 && a!=180)
    {
      printf("Yes");
    }
   else if(a+b+c==180 && b!=0 && b!=180)
    {
      printf("Yes");
    }
    else if(a+b+c==180 && c!=0 && c!=180)
    {
      printf("Yes");
    }
    else
    {
        printf("No");
    }



    return 0;
}
