#include <stdio.h>
int main()
{
    int marks;
    char grade;
    printf("enter your marks:");
    scanf("%d",&marks);
    if(marks<0 || marks>100){
        printf("invalid marks");
    }
    else if(marks>=90){
        grade ='A';
    }
    else if(marks>=80 && marks<90){
          grade ='B';
    }
    else if(marks>=70 && marks<80){
          grade ='C';
    }
    else if(marks>=60 && marks<70){
          grade ='D';
    }
    else if(marks>=40 && marks<60){
         grade ='E';
    }
    else{
         grade ='F';
    }
    if(marks>=0 && marks<=100)
    printf("Grade: %c\n",grade);
    
    switch (grade){
    case 'A':printf("Outstanding");
    break;
    case 'B':printf("Excellent");
    break;
    case 'C':printf("Very Good");
    break;
    case 'D':printf("Good");
    break;
    case 'E':printf("Pass");
    break;
    case 'F':printf("Fail");
    break;
    default:printf("invalid grade");
    }
    return 0;
}
