#include <stdio.h>

int main() {
   
    int x = -150;
    float y = 123.125;

    //(a) Assignment operation
    int assignedInt = y; 
    float assignedFloat = x;  

    printf("Assignment: %.6f assigned to an int produces %d\n", y, assignedInt);
    printf("Assignment: %d assigned to a float produces %.6f\n", x, assignedFloat);



    //(b) Type casting

    float castedFloat = (float)x;  
    int castedInt = (int)y; 

    printf("Type Casting: (float) %d produces %.6f\n", x, castedFloat);
    printf("Type Casting: (int) %.6f produces %d\n", y, castedInt);

    return 0;
}
