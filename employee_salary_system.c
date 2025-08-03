#include <stdio.h>

float calculateSalary(int basic, int hra, int da) {
    return basic + (basic * hra / 100.0) + (basic * da / 100.0);
}

int main() {
    int n;
    printf("Enter number of employees: ");
    scanf("%d", &n);

    char name[n][50];
    int basic[n], hra[n], da[n];
    float salary[n];

    for (int i = 0; i < n; i++) {
        printf("\nEnter name of employee %d: ", i + 1);
        scanf("%s", name[i]);

        printf("Enter Basic, HRA%%, DA%%: ");
        scanf("%d %d %d", &basic[i], &hra[i], &da[i]);

        salary[i] = calculateSalary(basic[i], hra[i], da[i]);
    }

    printf("\n--- Salary Report ---\n");
    for (int i = 0; i < n; i++) {
        printf("\nName: %s\n", name[i]);
        printf("Salary: %.2f\n", salary[i]);
    }

    return 0;
}
