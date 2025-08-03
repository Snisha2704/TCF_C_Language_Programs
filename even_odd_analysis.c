#include <stdio.h>

int isEven(int num) {
    return num % 2 == 0;
}

int main() {
    int arr[100], n, evenCount = 0, oddCount = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d numbers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if (isEven(arr[i]))
            evenCount++;
        else
            oddCount++;
    }

    printf("Total Even: %d\n", evenCount);
    printf("Total Odd: %d\n", oddCount);

    printf("\nEven Numbers: ");
    for (int i = 0; i < n; i++) {
        if (isEven(arr[i]))
            printf("%d ", arr[i]);
    }

    printf("\nOdd Numbers: ");
    for (int i = 0; i < n; i++) {
        if (!isEven(arr[i]))
            printf("%d ", arr[i]);
    }

    return 0;
}
#include <stdio.h>

int isEven(int num) {
    return num % 2 == 0;
}

int main() {
    int arr[100], n, evenCount = 0, oddCount = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d numbers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if (isEven(arr[i]))
            evenCount++;
        else
            oddCount++;
    }

    printf("Total Even: %d\n", evenCount);
    printf("Total Odd: %d\n", oddCount);

    printf("\nEven Numbers: ");
    for (int i = 0; i < n; i++) {
        if (isEven(arr[i]))
            printf("%d ", arr[i]);
    }

    printf("\nOdd Numbers: ");
    for (int i = 0; i < n; i++) {
        if (!isEven(arr[i]))
            printf("%d ", arr[i]);
    }

    return 0;
}
