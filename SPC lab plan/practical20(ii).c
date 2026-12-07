Program:
#include <stdio.h>

int prime(int num){
  if(num<=1){
      return 0; }
    for(int i=2;i*i<=num;i++){
        if(num%i==0){
            return 0; }
    }
    return 1;
}
int main()
{
     int num;
    {
       printf("Enter the number:");
       scanf ("%d", &num);
       if (prime(num) == 1) 
        {
           printf("PRIME\n");} 
        else 
        {
            printf("NOT PRIME\n");
        } 
    }
   return 0;
}
