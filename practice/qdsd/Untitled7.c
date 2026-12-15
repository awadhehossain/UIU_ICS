#include<stdio.h>
int main()
{
 float a,b,c,d;
 printf("Enter four number :");
 scanf("%f %f %f %f ",&a,&b,&c,&d);
 if(a>b && a>c && a>d)
    printf("%f is max",a);
 else if(b>a && b>c && b>d)
    printf("%f is max",b);
    else if(c>b && c>a && c>d)
    printf("%f is max",c);
    else if(d>b && d>c && d>a)
    printf("%f is max",d);
    else
        printf("The numbers are equal");
    return 0;
}
