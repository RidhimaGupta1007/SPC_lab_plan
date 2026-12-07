#include <stdio.h>
int main() {
    int a = 3;
    float b= 9.7;
    char c = 'R';
    double d = 34.0498;
    short int x = 25;
    long int y = 500000;
    unsigned int z = 57;

    printf("Size of int: %zu bytes\n", sizeof(a));
    printf("Size of float: %zu bytes\n", sizeof(b));
    printf("Size of double: %zu bytes\n", sizeof(c));
    printf("Size of char: %zu byte\n", sizeof(d));
    printf("Size of short: %zu bytes\n", sizeof(x));
    printf("Size of long: %zu bytes\n", sizeof(y));
    printf("Size of unsigned int: %zu bytes\n", sizeof(z));

    printf("\nArithmetic Operations:\n");
    printf("Addition: %d\n", a + 9);
    printf("Subtraction: %d\n", a - 6);
    printf("Multiplication: %d\n", a * 4);
    printf("Division: %d\n", a / 7);
    printf("\nFloat Addition: %.2f\n", x + 7.96745);
    printf("Double Value: %.5lf\n", d);
    return 0;
}
