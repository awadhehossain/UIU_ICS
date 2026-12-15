#include<stdio.h>
int main(){

    int i,n,series;
    scanf("%d",&n);
    series=n;
    for(i=n;i>=1;i--)
    {
        printf("%d ",series);
        series=series-1;
    }
    return 0;
}
