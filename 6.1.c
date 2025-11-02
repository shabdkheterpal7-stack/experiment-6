#include <stdio.h>

// Recursive function to find factorial
long long FACT_recursive(int n) {
    if (n == 0)
        return 1;
    else
        return n * FACT_recursive(n - 1);
}

// Non-recursive function to find factorial
long long FACT_non_recursive(int n) {
    long long fact = 1;
    for (int i = 1; i <= n; i++)
        fact *= i;
    return fact;
}

// Function to compute Binomial Coefficient using factorial
long long binomial_coefficient(int n, int r, int useRecursive) {
    long long nFact, rFact, nrFact;

    if (useRecursive) {
        nFact = FACT_recursive(n);
        rFact = FACT_recursive(r);
        nrFact = FACT_recursive(n - r);
    } else {
        nFact = FACT_non_recursive(n);
        rFact = FACT_non_recursive(r);
        nrFact = FACT_non_recursive(n - r);
    }

    return nFact / (rFact * nrFact);
}

int main() {
    int n, r;

    printf("Enter value of n: ");
    scanf("%d", &n);
    printf("Enter value of r: ");
    scanf("%d", &r);

    if (r > n || n < 0 || r < 0) {
        printf("Invalid input! 'r' should be <= 'n' and both should be non-negative.\n");
        return 0;
    }

    printf("\nUsing Recursive Function:\n");
    printf("C(%d, %d) = %lld\n", n, r, binomial_coefficient(n, r, 1));

    printf("\nUsing Non-Recursive Function:\n");
    printf("C(%d, %d) = %lld\n", n, r, binomial_coefficient(n, r, 0));

    printf("\n\nTabulated Results for n and r:\n");
    printf("--------------------------------\n");
    printf("  n   r   C(n,r)\n");
    printf("--------------------------------\n");

    for (int i = 0; i <= n; i++) {
        for (int j = 0; j <= i; j++) {
            printf(" %3d %3d %8lld\n", i, j, binomial_coefficient(i, j, 0));
        }
    }

    return 0;
}
