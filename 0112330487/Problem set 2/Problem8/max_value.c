#include <stdio.h>

int main() {
    
    int x, y;

    printf("Enter the value of X: ");
    scanf("%d", &x);
    
    printf("Enter the value of Y: ");
    scanf("%d", &y);


    int max = (x > y) ? x : y;
    printf("Max: %d\n", max);

    return 0;
}
