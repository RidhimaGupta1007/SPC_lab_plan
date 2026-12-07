#include <stdio.h>

int main()
{
    int i;
    printf("---Break Statement---\n");
    for(i=1;i<=10;i++){
        if(i==7){
            break;
        }
    printf("%d ",i);}
    
    printf("\n\n---Continue Statement---\n");
    for(i=1;i<=10;i++){
        if(i==7){
            continue;}
        printf("%d ",i);
        }
    
    printf("\n\n---Goto Statement---\n");
    for(i=1;i<=10;i++){
        if(i==7){
            goto move;}
            printf("%d ",i);
    }
    move:printf("\nout of loop");
    return 0;
}
