#include <stdio.h>

int main() {
    
    int X, Y,A,B;

    printf("Enter two numbers X & Y: ");
    scanf("%d %d", &X, &Y);

    A = X;
    A *=Y;

    B = X;
    B /= Y;

    printf("Multiplication: %d\n", A);
    
    printf("Division: %d\n", B);

    return 0;
}
