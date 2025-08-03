#include <stdio.h>

char getGrade(float avg) {
    if (avg >= 90) return 'A';
    else if (avg >= 75) return 'B';
    else if (avg >= 60) return 'C';
    else if (avg >= 40) return 'D';
    else return 'F';
}

int main() {
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);

    char names[n][50];
    int marks[n][3];
    float total[n], avg[n];
    char grade[n];

    for (int i = 0; i < n; i++) {
        printf("\nEnter name of student %d: ", i + 1);
        scanf("%s", names[i]);

        printf("Enter marks for 3 subjects:\n");
        for (int j = 0; j < 3; j++) {
            printf("Subject %d: ", j + 1);
            scanf("%d", &marks[i][j]);
        }

        total[i] = marks[i][0] + marks[i][1] + marks[i][2];
        avg[i] = total[i] / 3.0;
        grade[i] = getGrade(avg[i]);
    }

    printf("\n--- Student Report ---\n");
    for (int i = 0; i < n; i++) {
        printf("\nName: %s\n", names[i]);
        printf("Total: %.2f\n", total[i]);
        printf("Average: %.2f\n", avg[i]);
        printf("Grade: %c\n", grade[i]);
    }

    int topperIndex = 0;
    for (int i = 1; i < n; i++) {
        if (total[i] > total[topperIndex]) {
            topperIndex = i;
        }
    }

    printf("\nTopper: %s with %.2f marks\n", names[topperIndex], total[topperIndex]);
    return 0;
}
