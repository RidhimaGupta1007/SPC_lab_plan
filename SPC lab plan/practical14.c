#include<stdio.h>
int main() {
    int n;
    printf("enter the number:");                   
    scanf("%d", &n);
    int a = 0, b = 1, c;
    int i = 0;
    while(i<=n) {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
        i++;
    }
}
