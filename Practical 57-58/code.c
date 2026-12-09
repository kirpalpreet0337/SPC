#include <stdio.h>

struct Employee {
    int id;
    char name[30];
    float salary[3];   // array within structure: salary of 3 months
};

int main() {
    struct Employee emp[5];
    int i, j;
    float total;

    for (i = 0; i < 5; i++) {
        printf("\nEmployee %d\n", i + 1);
        printf("ID: ");
        scanf("%d", &emp[i].id);
        printf("Name: ");
        scanf("%s", emp[i].name);
        for (j = 0; j < 3; j++) {
            printf("Salary of month %d: ", j + 1);
            scanf("%f", &emp[i].salary[j]);
        }
    }

    printf("\n--- Employee Information ---\n");
    for (i = 0; i < 5; i++) {
        total = 0;
        for (j = 0; j < 3; j++)
            total = total + emp[i].salary[j];
        printf("ID: %d, Name: %s, Total salary (3 months): %.2f\n", emp[i].id, emp[i].name, total);
    }

    return 0;
}
