#include <stdio.h>

int main()
{
    int n,i;
    float marks[100];
    float total=0.0,average,highest,lowest;
    printf("Enter the number of students: ");
    scanf("%d",&n);
    printf("Enter the marks of %d students:\n",n);
    for(i=0;i<n;i++){
        printf("Student %d: ",i+1);
        scanf("%f",&marks[i]);
        total=total+marks[i];}
        highest=marks[0];
        lowest=marks[0];
        for(i=1;i<n;i++){
            if(marks[i]>highest){
                highest=marks[i];
            }
            if(marks[i]<lowest){
                lowest=marks[i];}
        }
        average=total/n;
        printf("\n--Results---\n");
        printf("Total Marks: %.2f\n",total);
        printf("Average Marks: %.2f\n",average);
        printf("Highest Marks: %.2f\n",highest);
        printf("Lowest Marks: %.2f\n",lowest);
    return 0;
}
