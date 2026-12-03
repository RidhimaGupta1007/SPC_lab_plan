#include <stdio.h>
void factorial(int num){
long long a=1;
for(int i=1;i<=num;i++){
 a=a*i;}
 printf("%lld",a);
}
int main()
{
    int num;
    printf("Enter the number: ");
    scanf ("%d", &num);
    factorial(num);
    return 0;
}
