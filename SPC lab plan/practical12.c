#include<stdio.h>
#include<math.h>
int main() {
int n;
    printf("enter the number:");
    scanf("%d", &n);
    int count = 0;
    int original = n;
    int temp = n;
    int sum = 0;
    while(n>0) {
        int digit = n%10;
        count++;
        n = n/10;
    }
    while(temp>0) {
        int a = temp%10;
         sum = sum + pow(a,count);
        temp = temp/10;
    }
if(original == sum) {
        printf("the number is an armstrong");
    }
    else{
        printf("the number is not an armstrong");
    }
    return 0;
}
