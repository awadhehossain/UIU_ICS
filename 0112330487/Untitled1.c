#include <stdio.h>

int main() {
    // Declare variables
    int x;
    char y;

    // Input
    printf("Enter two numbers (x, y): ");

    scanf("%d" , &x );
    fflush(stdin);
    scanf("%c",&y);
    printf("Enter two numbers (x, y):%d %c ",x,y);

}
