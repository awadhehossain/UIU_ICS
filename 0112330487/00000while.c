#include<stdio.h>
int main()
{
    int i,sum=0;
    i=10;
    while(i>=1)
    {
sum+=i;
        printf("%d\n",i);
        i=i-1;


    }

    printf("Sum=%d",sum);
    return 0;
}
