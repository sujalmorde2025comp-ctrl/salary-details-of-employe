#include <stdio.h>
#include <string.h>

struct Employee {
    char name[20];
    int id;
    int salary;
};

int main() {
    int n;
    printf("Enter the number of employees: ");
    scanf("%d", &n);

    struct Employee employees[n];

    // Input employee data
    for (int i = 0; i < n; i++) {
        printf("\nEnter employee %d name: ", i + 1);
        scanf("%s", employees[i].name);

        printf("Enter employee ID: ");
        scanf("%d", &employees[i].id);

        printf("Enter employee salary: ");
        scanf("%d", &employees[i].salary);
    }

    // Display unsorted table
    printf("\nUnsorted Employee Table:\n");
    printf("Name\t\tID\t\tSalary\n");
    for (int i = 0; i < n; i++) {
        printf("%s\t\t%d\t\t%d\n", employees[i].name, employees[i].id, employees[i].salary);
    }

    // Sort employees by salary in descending order (Bubble Sort)
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (employees[j].salary < employees[j + 1].salary) {
                struct Employee temp = employees[j];
                employees[j] = employees[j + 1];
                employees[j + 1] = temp;
            }
        }
    }

    // Display sorted table
    printf("\nSorted Employee Table (by Salary Descending):\n");
    printf("Name\t\tID\t\tSalary\n");
    for (int i = 0; i < n; i++) {
        printf("%s\t\t%d\t\t%d\n", employees[i].name, employees[i].id, employees[i].salary);
    }

    return 0;
}
