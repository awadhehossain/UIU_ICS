#include<stdio.h>
int main()
{
 char ch;
 printf("Enter any character:");
 scanf("%c",&ch);
 if(ch>='a' && ch<='z')
    printf("Its a letter");
 else if(ch>='A' && ch<='Z')
    printf("Its a character");
 else if (ch>='0' && ch<='9')
    printf("Its a number ");
    else
        printf("Its a speacial character");






 return 0;
}


