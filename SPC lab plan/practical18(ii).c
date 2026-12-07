#include <stdio.h>
int main()
{
    int n;
    printf("enter number:");
    scanf("%d",&n);
    int sum=0;
    for(int i=2;i<=n;i=i+2){
        sum=sum+i;}
        printf("%d",sum);
    return 0;
}
