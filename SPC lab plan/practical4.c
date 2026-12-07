#include<stdio.h>
#include<string.h>
int main() {
    char ch[50];
    printf("enter name:");
    scanf("%49s", ch);
    float m1, m2, m3;
    printf("enter marks:");
    scanf("%f %f %f", &m1, &m2, &m3);
    int age;
    printf("enter age:");
    scanf("%d", &age);
    printf("\n-----student details-----\n");
    printf("name of student: %s\n", ch);
    printf("marks in 1st subject: %.2f\n", m1);
    printf("marks in 2nd subject: %.2f\n", m2);
    printf("marks in 3rd subject: %.2f\n", m3);
    printf("age of student:%d\n", age);

    return 0;
}
