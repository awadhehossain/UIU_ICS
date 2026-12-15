#include<stdio.h>
int main()
{
    char ch;
    printf("Enter any character:");
    scanf("%c",&ch);
    if('a'>=ch && ch<='z')
        printf("Its a letter ");
        else if ('A'>=ch&& ch<='Z')
            printf("its a character");
        else if('0'>=ch && ch<='9')
            printf("Its a number");

}


