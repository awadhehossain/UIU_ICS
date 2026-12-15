#include<stdio.h>
int main()
{
 int a,b,c,d;
 printf("Enter four number :");
 scanf("%d %d %d %d ",&a,&b,&c,&d);
 if(a>b && a>c && a>d)
    printf("%d is max",a);
 else if(b>a && b>c && b>d)
    printf("%d is max",b);
    else if(c>b && c>a && c>d)
    printf("%d is max",c);
    else if(d>b && d>c && d>a)
    printf("%d is max",d);
    else
        printf("The numbers are equal");
    return 0;
}

