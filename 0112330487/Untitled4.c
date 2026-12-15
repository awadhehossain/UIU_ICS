#include<stdio.h>
int main(){

long int x =2147483647;
long long int y =9223372036854775807;
long double z = 1243254635.153246;
short int d =32767;

printf("Long int: %ld\n",x);
printf("Long long int: %lld\n", y);
printf("Long double: %.1LE\n", z);
printf("Short int: %hd",d);

return 0;

}

