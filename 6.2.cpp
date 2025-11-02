#include <stdio.h>

// Recursive function to find GCD of two numbers
int GCD(int num1, int num2) {
    if (num2 == 0)
        return num1;             // Base case
    else
        return GCD(num2, num1 % num2);  // Recursive call
}

int main() {
    int a, b;

    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    if (a < 0) a = -a;   // Handle negative inputs
    if (b < 0) b = -b;

    int result = GCD(a, b);

    printf("\nThe Greatest Common Divisor (GCD) of %d and %d is: %d\n", a, b, result);

    return 0;
}
