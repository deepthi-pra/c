#include <stdio.h>
#include<math.h>
float calcSqrt(float n);

int main() {
    float n = 77;
    printf("square root of number is:%f", calcSqrt(n));
    return 0;
}

float calcSqrt(float n) {
    return sqrt(n);
}