#include <stdio.h>

int main() {
 
    int A;
    printf("Enter a number A: ");
    scanf("%d", &A);

    printf("X++ : %d\n", A++);
    printf("++X : %d\n", ++A);
    printf("X-- : %d\n", A--);
    printf("--X : %d\n", --A);

    return 0;
}
