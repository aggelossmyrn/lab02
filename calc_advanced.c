#include <stdio.h>

int main() {
    long long num1, num2;
    char op;

    printf("Please enter the first number: ");
    if (scanf("%lld", &num1) != 1) {
        return 1;
    }

    printf("Please enter operation (+ or -): ");
    if (scanf(" %c", &op) != 1) {
        return 1;
    }

    printf("Please enter the second number: ");
    if (scanf("%lld", &num2) != 1) {
        return 1;
    }

    if (op == '+') {
        printf("Result: %lld\n", num1 + num2);
    } else if (op == '-') {
        printf("Result: %lld\n", num1 - num2);
    } else {
        return 1;
    }

    return 0;
}
