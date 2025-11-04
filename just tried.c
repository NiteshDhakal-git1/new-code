#include <stdio.h>
#include <string.h>

struct Employee {
    char name[30];
    char address[50];
    int salary;
};

int main() {
    struct Employee em[2], temp;
    int i, j;

    // Input employees
    for (i = 0; i < 2; i++) {
        printf("Enter details of employee %d:\n", i + 1);

        printf("Name: ");
        scanf("%s", em[i].name);

        printf("Address: ");
        scanf("%s", em[i].address);

        printf("Salary: ");
        scanf("%d", &em[i].salary);

        printf("\n");
    }

    // Sorting employees by salary (Ascending order) using Bubble Sort
    for (i = 0; i < 2 - 1; i++) {
        for (j = i + 1; j < 2; j++) {
            if (em[i].salary > em[j].salary) {
                temp = em[i];
                em[i] = em[j];
                em[j] = temp;
            }
        }
    }

    // Display employees after sorting
    printf("\nEmployees sorted by increasing salary:\n");
    for (i = 0; i < 2; i++) {
        printf("Name: %s, Address: %s, Salary: %d\n",
               em[i].name, em[i].address, em[i].salary);
    }

    return 0;
}
