#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary[3]; 
};
int main() {
    struct Employee emp[2];
    int i, j;
    printf("Enter details of 2 employees:\n");
    for (i = 0; i < 2; i++) {
        printf("\n--- Employee %d ---\n", i + 1);
        printf("Enter Employee ID: ");
        scanf("%d", &emp[i].id);
        printf("Enter Employee Name: ");
        scanf("%s", emp[i].name);
        printf("Enter salaries for 3 months:\n");
        for (j = 0; j < 3; j++) {
            printf("  Month %d: ", j + 1);
            scanf("%f", &emp[i].salary[j]);}
    }
    printf("\n\n=== Employee Information ===\n");
    for (i = 0; i < 2; i++) {
        printf("\nEmployee %d:\n", i + 1);
        printf("ID: %d\n", emp[i].id);
        printf("Name: %s\n", emp[i].name);
        printf("Salaries (3 months): ");
        for (j = 0; j < 3; j++) {
            printf("%.2f  ", emp[i].salary[j]);
        }
        printf("\n"); }
        return 0;
}
