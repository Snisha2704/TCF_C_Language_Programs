#include <stdio.h>

int main() {
    int arr[100], n, i, sum = 0, evenCount = 0, oddCount = 0;
    int max, min;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    max = min = arr[0];

    printf("\nProcessing array elements:\n");
    for (i = 0; i < n; i++) {
        if (arr[i] < 0)
            continue;

        sum += arr[i];

        if (arr[i] % 2 == 0)
            evenCount++;
        else
            oddCount++;

        if (arr[i] > max)
            max = arr[i];
        if (arr[i] < min)
            min = arr[i];
    }

    printf("\nTotal sum of positive numbers: %d\n", sum);
    printf("Even count: %d, Odd count: %d\n", evenCount, oddCount);
    printf("Maximum value: %d\n", max);
    printf("Minimum value: %d\n", min);

    printf("\nElements at even indices (using while loop):\n");
    i = 0;
    while (i < n) {
        if (i % 2 == 0)
            printf("arr[%d] = %d\n", i, arr[i]);
        i++;
    }

    printf("\nSquares of elements until 50 (using do-while loop):\n");
    i = 0;
    do {
        int sq = arr[i] * arr[i];
        if (sq > 50)
            break;
        printf("%d^2 = %d\n", arr[i], sq);
        i++;
    } while (i < n);

    return 0;
}
