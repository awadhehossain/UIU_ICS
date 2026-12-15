#include<stdio.h>
int main()
{
    int n,ld,count;
    /*123
    321
    123%10=3
    123/10=12
    12%10=2
    12/10=1
    1%10=1
    1/10=0*/
    scanf("%d",&n);
    while(n>0)
    {
        ld=n%10;
        printf("%d",ld);
        n=n/10;
    }
    while(n!=0)
        {
        n/=10;
        ++count;
      printf("Digit=%d",count);

    }


    return 0;
}
