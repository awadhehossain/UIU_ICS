
#include <stdio.h>

int main() {
    // Declare variables
    unsigned int unsigned_int_value;
    unsigned long int unsigned_long_int_value;
    unsigned long long int unsigned_long_long_int_value;
    unsigned short int unsigned_short_int_value;

    // Initialize variables
    unsigned_int_value = 4294967295;
    unsigned_long_int_value = 4294967295;
    unsigned_long_long_int_value = 18446744073709551615ULL;
    unsigned_short_int_value = 65535;

    // Print initial values
    printf("The unsigned int value: %u\n", unsigned_int_value);
    printf("The unsigned long int value: %lu\n", unsigned_long_int_value);
    printf("The unsigned long long int value: %llu\n", unsigned_long_long_int_value);
    printf("The unsigned short int value: %u\n", unsigned_short_int_value);

    // Update values
    unsigned_int_value = 0;
    unsigned_long_int_value = 0;
    unsigned_long_long_int_value = 0;
    unsigned_short_int_value = 0;

    // Print updated values
    printf("The unsigned int value: %u\n", unsigned_int_value);
    printf("The unsigned long int value: %lu\n", unsigned_long_int_value);
    printf("The unsigned long long int value: %llu\n", unsigned_long_long_int_value);
    printf("The unsigned short int value: %u\n", unsigned_short_int_value);

    return 0;
}
