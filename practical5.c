#include <stdio.h>

int main()
{
    int age = 19;
    float marks = 92.5;
    char grade = 'A';
    const int birthyear = 2007 ;

    printf("Age: %d\n", age);
    printf("Marks: %.2f\n", marks);
    printf("Grade: %c\n", grade);
    printf("Birthyear: %d\n", birthyear);

    // Experiment with variable naming
    int student_Age = 19;
    float total_marks = 468;

    printf("\nStudent Age: %d\n", student_Age);
    printf("Total Marks: %.2f\n", total_marks);

    // Experiment with scope
    int num = 2;
    {
        int num = 5;
        printf("Inner block: %d\n", num);
    }
    printf("Outer block: %d\n", num);
    return 0;
}
