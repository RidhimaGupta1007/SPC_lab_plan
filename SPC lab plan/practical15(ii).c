#include <stdio.h>

int main()
{
    int n;
    printf("Enter your number:");
    scanf("%d",&n);
    
    switch(n>0){
    case 1:printf("Positive number");
    break;
    case 0:
    switch(n<0){
    case 1:printf("negative number");
    break;
    case 0:printf("zero");}
    }
    return 0;
}
p