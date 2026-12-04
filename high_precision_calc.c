#include <stdio.h>

int main() {
    long long num1, num2;

    printf("Please enter the first number: ");
    scanf("%lld", &num1);

    printf("Please enter the second number: ");
    scanf("%lld", &num2);

    printf("The sum of the two numbers is: %lld\n", num1 + num2);

    return 0;
}
