#include <stdio.h>

int myFunction(float fahrenheit) {
    return (5.0/9.0) * (fahrenheit - 32.0);
}

int main() {
    float f_value = 98.8;
    float resut = myFunction(f_value);
    printf("%f", resut);
    return 0;
}