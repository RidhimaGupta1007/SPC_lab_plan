#include <stdio.h>
void swap(int *a,int *b){
    int temp=*a;
    *a=*b;
    *b=temp;
}
int main()
{
    int x=10,y=20;
    printf("X before swapping:%d\nY before swapping:%d\n",x,y);
    swap(&x,&y);
    printf("X after swapping: %d\nY after swapping: %d",x,y);
    return 0;
}
