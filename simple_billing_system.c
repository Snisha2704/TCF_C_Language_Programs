#include <stdio.h>

float calculateTotal(int qty, float price) {
    return qty * price;
}

int main() {
    int n;
    printf("Enter number of products: ");
    scanf("%d", &n);

    char name[n][50];
    int qty[n];
    float price[n], total[n], grandTotal = 0;

    for (int i = 0; i < n; i++) {
        printf("\nEnter product name: ");
        scanf("%s", name[i]);

        printf("Enter quantity and price: ");
        scanf("%d %f", &qty[i], &price[i]);

        total[i] = calculateTotal(qty[i], price[i]);
        grandTotal += total[i];
    }

    printf("\n--- Billing Report ---\n");
    for (int i = 0; i < n; i++) {
        printf("%s - Qty: %d - Price: %.2f - Total: %.2f\n", name[i], qty[i], price[i], total[i]);
    }

    printf("\nGrand Total: %.2f\n", grandTotal);
    return 0;
}
