#include<stdio.h>
int main()
{
  int i,n,series=1;
  printf("Enter the value of n:");
  scanf("%d",&n);
  for(i=1;i<=n;i++)
  {
      printf("%d ",series);
      series=series+1;
  }




    return 0;
}
