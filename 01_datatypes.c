#include <stdio.h>

int main() {
    int i = 10;
    float f = 5.5f;
    char c = 'A';
    double d = 123.456;

    printf("Integer: %d\n", i);
    printf("Float: %.2sf\n", f);
    printf("Character: %c\n", c);
    printf("Double: %.3lf\n", d);

    return 0;
}