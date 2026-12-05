#include <stdio.h>

/*
	Implement in C to Store the information of five employees using both concepts i.e. array of structure and array within structure.
*/

typedef struct Employee {
    int id;
    char name[50];
    float allowances[3]; /* HRA, DA, Travel */
} info;

int main() {
    info emp[5];
    int i, j;

    for (i = 0; i < 5; i++) {
        printf("\nEnter details for Employee %d:\n", i + 1);

        printf("ID: ");
        scanf("%d", &emp[i].id);

        printf("Name: ");
        scanf(" %49[^\n]", emp[i].name);

        printf("Enter 3 allowances (HRA DA Travel): ");
        for (j = 0; j < 3; j++) {
            scanf("%f", &emp[i].allowances[j]);
        }
    }

    printf("\n--- Employee Details ---\n");
    for (i = 0; i < 5; i++) {
        float totalAllowance = 0.0f;
        for (j = 0; j < 3; j++) {
            totalAllowance += emp[i].allowances[j];
        }

        printf("ID: %d | Name: %s | Allowances: %.2f, %.2f, %.2f | Total Allowances: %.2f\n", emp[i].id, emp[i].name, emp[i].allowances[0], emp[i].allowances[1], emp[i].allowances[2], totalAllowance);
    }

    printf("\n\n\nCode by: VAIBHAV GUPTA\n");
    printf("Group: G5");
    return 0;
}
