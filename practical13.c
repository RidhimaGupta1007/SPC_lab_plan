#include<stdio.h>
int main() {
int n;
    printf("enter the number: ");
    scanf("%d", &n);
    int count = 0;
    int original = n;
    int temp = n;
    int reverse = 0;
  while(n>0) {
        int digit = n%10;
        count++;
        n = n/10;
    }
    printf("total count = %d\n",count);
    while(temp>0) {
        int a = temp%10;
        reverse = reverse * 10 + a;
        temp = temp/10;
    }
    printf("reverse number = %d", reverse);
    return 0;
}
