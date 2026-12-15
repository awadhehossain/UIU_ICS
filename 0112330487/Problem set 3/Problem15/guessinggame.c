#include<stdio.h>
int main()
{
    int pickednumber,guess,chances=3,flag=0;

    printf(":::Guessing Game:::\n");

    printf("Player-1 has to pick a number.\nPlayer-2 has to guess that number.\n");



    printf("Pick a number:");
    scanf("%d", &pickednumber );

    printf("Enter your guess: ");
    scanf("%d", &guess);

    if(guess==pickednumber)
    {
        printf("Right.Player-2 wins!\n");
        flag = 1;
    }
    else
    {
        chances--;
        printf("Wrong. %d chances left!\n\n", chances);
    }
    if(flag==0 && chances>0)

    {
        printf("Enter your guess:");
        scanf("%d", &guess);



        if(guess==pickednumber)
        {
            printf("Right.Player-2 wins! ",guess);
            flag==1;
        }
        else
        {
            chances--;
            printf("Wrong. %d chances left!\n\n",chances);
        }
    }

    if(flag==0 && chances>0)

    {
        printf("Enter your guess:");
        scanf("%d", &guess);
        if(guess==pickednumber)
        {
            printf("Right.Player-2 wins! \n",guess);
            flag==1;
        }
        else
        {

            printf("Player-1 wins!");
        }
    }


    return 0;

}
