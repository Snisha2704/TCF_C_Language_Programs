#include <stdio.h>

int main() {
    int n, i, sum = 0;

    printf("Enter the limit (n): ");
    scanf("%d", &n);

    printf("\nUsing FOR loop (Sum of odd numbers, skipping 5):\n");
    for (i = 1; i <= n; i++) {
        if (i == 5)
            continue;
        if (i % 2 != 0)
            sum += i;
    }
    printf("Sum of odd numbers (excluding 5): %d\n", sum);

    printf("\nUsing WHILE loop (Print numbers until multiple of 7 is found):\n");
    i = 1;
    while (i <= n) {
        if (i % 7 == 0) {
            printf("Encountered a multiple of 7: %d\n", i);
            break;
        }
        printf("%d ", i);
        i++;
    }

    printf("\n\nUsing DO-WHILE loop (Print squares until limit):\n");
    i = 1;
    do {
        if (i * i > n) {
            printf("\nSquare exceeded limit, stopping.\n");
            break;
        }
        if (i == 3) {
            i++;
            continue;
        }
        printf("Square of %d: %d\n", i, i * i);
        i++;
    } while (i <= n);

    return 0;
}
