#include <stdio.h>

#include "math_utils.h"

int main(void) {
    int a = 20;
    int b = 6;
    int quotient = 0;

    printf("%d + %d = %d\n", a, b, add(a, b));
    printf("%d - %d = %d\n", a, b, subtract(a, b));
    printf("%d * %d = %d\n", a, b, multiply(a, b));

    if (divide(a, b, &quotient)) {
        printf("%d / %d = %d (integer division)\n", a, b, quotient);
    } else {
        printf("Division by zero is not allowed.\n");
    }

    return 0;
}
