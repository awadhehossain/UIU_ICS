#include<stdio.h>
int main()
{
long int a=2147483647;
    long long int b=9223372036854775807;
    long double c= 1.1E+4932;
    short int d=32767;
    printf("The long int value:%ld\n",a);
    printf("The long long int value:%lld\n",b);
    printf("The long double value:%Le\n",c);
   printf("The short int value:%d\n",d);
   a=-2147483648;
   b=-9223372036854775808;
   c=3.4E-4932;
   d=-32768;
    printf("The long int value:%ld\n",a);
    printf("The long long int value:%lld\n",b);
    printf("The long double value:%Le\n",c);
   printf("The short int value:%d\n",d);


    return 0;
}
