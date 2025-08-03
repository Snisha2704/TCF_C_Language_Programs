#include <stdio.h>

int main() {
    int choice, i, num, sum = 0;
    
    printf("=== Conditional and Looping Demonstration ===\n");

    printf("\nEnter a number to check even/odd and sum up to it: ");
    scanf("%d", &num);

    // if-else condition
    if (num % 2 == 0) {
        printf("%d is even.\n", num);
    } else {
        printf("%d is odd.\n", num);
    }

    // nested if
    if (num >= 0) {
        if (num == 0)
            printf("The number is zero.\n");
        else
            printf("The number is positive.\n");
    } else {
        printf("The number is negative.\n");
    }

    // switch-case
    printf("\nChoose a loop to print 1 to %d:\n", num);
    printf("1. for loop\n2. while loop\n3. do-while loop\n");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Using for loop:\n");
            for (i = 1; i <= num; i++) {
                if (i == 5) continue;
                if (i == 9) break;
                printf("%d ", i);
            }
            printf("\n");
            break;
        case 2:
            printf("Using while loop:\n");
            i = 1;
            while (i <= num) {
                if (i == 5) {
                    i++;
                    continue;
                }
                if (i == 9) break;
                printf("%d ", i);
                i++;
            }
            printf("\n");
            break;
        case 3:
            printf("Using do-while loop:\n");
            i = 1;
            do {
                if (i == 5) {
                    i++;
                    continue;
                }
                if (i == 9) break;
                printf("%d ", i);
                i++;
            } while (i <= num);
            printf("\n");
            break;
        default:
            printf("Invalid choice.\n");
    }

    // for loop: sum of 1 to num
    for (i = 1; i <= num; i++) {
        sum += i;
    }
    printf("\nSum from 1 to %d = %d\n", num, sum);

    // goto usage
    int x;
    printf("\nEnter a value less than 10 (goto demo): ");
    scanf("%d", &x);

    if (x >= 10)
        goto skip;
    printf("You entered a valid number: %d\n", x);
    skip:
    printf("End of goto section.\n");

    return 0;
}
