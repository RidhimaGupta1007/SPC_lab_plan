#include <stdio.h>
int main() {
    int a = 3, b = 7, c;
 // Arithmetic Operators
    printf("---Arithmetic Operators---\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n\n", a % b);
// Relational Operators
    printf("---Relational Operators---\n");
    printf("a > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a == b = %d\n", a == b);
    printf("a != b = %d\n\n", a != b);
 // Logical Operators
    printf("---Logical Operators---\n");
    printf("(a > b && b > 0) = %d\n", a > b && b > 0);
    printf("(a < b || b > 0) = %d\n", a < b || b > 0);
    printf("!(a > b) = %d\n\n", !(a > b));
    // Assignment Operators
    printf("---Assignment Operators---\n");
    printf("c = %d\n", c=a);
    printf("c += b = %d\n", c+=b);
    printf("c -= b = %d\n\n", c-=b);
// Increment and Decrement
     printf("---Increment/Decrement Operators---\n");
    c = a;
    printf("c++ = %d\n", c++);
    printf("After increment = %d\n", c);
    printf("--c = %d\n\n", --c);
   // Bitwise Operators
    printf("---Bitwise Operators---\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    return 0;
}
