#include <stdio.h>
int main()
{
    int n;
    printf("enter number of terms:");
    scanf("%d",&n);
    int sum=0,i=0;
    while(i<=n){
    sum=sum+i;
    i++;}
    printf("total sum: %d",sum);    
    return 0;
}
