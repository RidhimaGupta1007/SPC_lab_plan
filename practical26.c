#include <stdio.h>
struct Student{
    char name[100];
    int roll_no;
    float marks;
};

int main()
{
    int n,i;
    printf("Enter the number of students: ");
    scanf("%d",&n);
    struct Student s[n];
    for(i=0;i<n;i++){
        printf("\nEnter the details of student %d:\n",i+1);
        printf("Name: ");
        scanf("%99s",s[i].name );
        printf("Roll Number: ");
        scanf("%d",&s[i].roll_no);
        printf("Marks: ");
        scanf("%f",&s[i].marks);
        }
    printf("\n---Student Information---\n");
    for(i=0;i<n;i++){
        printf("\nStudent %d:\n",i+1);\
        printf("Name        :%s\n",s[i].name);
        printf("Roll Number :%d\n",s[i].roll_no);
        printf("Marks       :%.2f\n",s[i].marks);
    }
    return 0;
}
