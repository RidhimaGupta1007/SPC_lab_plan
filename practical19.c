#include <stdio.h>

int isPrime(int num);

int main()
{
   int a,b,i;
   printf("Enter the starting and ending numbers: ");
   scanf("%d %d",&a,&b);
   printf("prime numbers between are :");
   for(i=a+1;i<=b;i++){
   if(isPrime(i)==1){
       printf("%d ",i); }
   }
   printf("\n");
    return 0; }
  int isPrime(int num){
      if(num<=1){
          return 0;}
      for(int j=2;j*j<=num;j++){
          if(num%j==0){
              return 0;}
      }
   return 1;
  }
