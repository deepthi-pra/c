#include <stdio.h>

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    if (num >= 1) {
        printf("Number is a natural number\n");
    } else {
        printf("Number is not a natural number\n");
    }

    return 0;
}