#include <stdio.h>

int main() {
    int X, Y;

   
    printf("Enter the value of X: ");
    scanf("%d", &X);
    
    printf("Enter the value of Y: ");
    scanf("%d", &Y);

    X += Y;
    printf("Incremented Value: %d\n", X);
    X -= Y;
    printf("Decremented Value: %d\n", X);

    return 0;
}
