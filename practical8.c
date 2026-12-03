#include <stdio.h>

int main()
{
    int a,b,c;
    printf("Enter the 3 numbers: ");
    scanf("%d %d %d",&a,&b,&c);
    
    (a>b && a>c)?printf("%d",a):
    (b>c && b>a)?printf("%d",b):
    printf("Maximum number: %d",c);
    
    printf("\n---Type Casting---\n");
    float x=(float)a;
    printf("integer to float: %.2f\n",x);
    int y=(int)7.56;
    printf("float to integer: %d\n",y);
    char ch=(int)'R';
    printf("character to integer: %d\n",ch);
    int num =(char)69;
    printf("integer to character: %c\n",num);
    return 0;
}

