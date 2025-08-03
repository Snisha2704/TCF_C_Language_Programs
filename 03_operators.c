#include <stdio.h>

int main() {
    int a = 10, b = 5, result;
    float x = 3.5, y = 2.0;
    int flag1 = 1, flag2 = 0;

    printf("=== Arithmetic Operators ===\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    printf("\n=== Relational Operators ===\n");
    printf("a == b: %d\n", a == b);
    printf("a != b: %d\n", a != b);
    printf("a > b: %d\n", a > b);
    printf("a < b: %d\n", a < b);
    printf("a >= b: %d\n", a >= b);
    printf("a <= b: %d\n", a <= b);

    printf("\n=== Logical Operators ===\n");
    printf("flag1 && flag2 = %d\n", flag1 && flag2);
    printf("flag1 || flag2 = %d\n", flag1 || flag2);
    printf("!flag1 = %d\n", !flag1);

    printf("\n=== Assignment Operators ===\n");
    result = a;
    printf("= operator: result = %d\n", result);
    result += b;
    printf("+= operator: result = %d\n", result);
    result -= b;
    printf("-= operator: result = %d\n", result);
    result *= b;
    printf("*= operator: result = %d\n", result);
    result /= b;
    printf("/= operator: result = %d\n", result);
    result %= b;
    printf("%%= operator: result = %d\n", result);

    printf("\n=== Unary Operators ===\n");
    printf("++a = %d\n", ++a);  // Pre-increment
    printf("a++ = %d\n", a++);  // Post-increment
    printf("--a = %d\n", --a);  // Pre-decrement
    printf("a-- = %d\n", a--);  // Post-decrement

    printf("\n=== Bitwise Operators ===\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("~a = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    printf("\n=== Ternary Operator ===\n");
    int max = (a > b) ? a : b;
    printf("Max of a and b = %d\n", max);

    return 0;
}
