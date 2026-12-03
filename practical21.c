#include <stdio.h>

int x = 100;  // Global variable
void showStatic() {
    static int a = 1;
    printf("Static variable = %d\n", a);
    a++;
}
int main() {
    auto int b = 10;
    register int c = 20;
    printf("Auto variable = %d\n", b);
    printf("Register variable = %d\n", c);
    showStatic();
    showStatic();
    showStatic();
    extern int x;
    printf("Extern variable = %d\n", x);
    return 0;
}
