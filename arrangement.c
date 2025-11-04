#include <stdio.h>
#include <string.h>
#include<conio.h>

struct Employee {
    char name[30];
    char address[50];
    int salary;
};

void  main() {
    int n, i, j;
    struct Employee temp;

    struct Employee em[3];

    // Input employee details
    for (i = 0; i < n; i++) {
        printf("Name: ");
        scanf("%s", em[i].name);

        printf("Address: ");
        scanf("%s", em[i].address);

        printf("Salary: ");
        scanf("%d", &em[i].salary);
    }

    // Sort in decreasing order of salary
    for (i = 0; i < 3 - 1; i++) {
        for (j = i + 1; j < 3; j++) {
            if (em[i].salary < em[j].salary) {
                temp = em[i];
                em[i] = em[j];
                em[j] = temp;
            }
        }
    }

    // Display sorted employee list
    printf("\nEmployees arranged in decreasing order of salary:\n");
    for (i = 0; i < 3; i++) {
        printf("%s\t%s\t%d\n", em[i].name, em[i].address, em[i].salary);
    }

    getch();
}
