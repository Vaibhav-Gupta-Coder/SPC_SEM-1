#include <stdio.h>

// (a) User-defined function to calculate factorial of a non-negative integer
// Uses unsigned long long to hold larger factorials safely
unsigned long long factorial(int n) {
    unsigned long long fact = 1;

    for (int i = 1; i <= n; i++) {
        fact *= i;
    }

    return fact;
}

// (b) User-defined function to check whether a number is prime
// Returns 1 if prime, 0 if not prime
int Prime(int num) {
    if (num <= 1) {
        return 0; // 0 and 1 are not prime
    }

    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) {
            return 0; // Found a divisor
        }
    }

    return 1; // No divisors found; number is prime
}

// (c) User-defined function to swap two numbers using pointers (call by reference)
void swapNumbers(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    // --- Testing (a) Factorial ---
    int factNum;
    printf("Enter a non-negative integer for factorial: ");
    scanf("%d", &factNum);

    if (factNum < 0) {
        printf("Factorial is not defined for negative numbers.\n\n");
    } else {
        printf("Factorial of %d = %llu\n\n", factNum, factorial(factNum));
    }

    // --- Testing (b) Prime Check ---
    int primeNum;
    printf("Enter an integer to check if it is prime: ");
    scanf("%d", &primeNum);

    if (Prime(primeNum)) {
        printf("%d is a prime number.\n\n", primeNum);
    } else {
        printf("%d is not a prime number.\n\n", primeNum);
    }

    // --- Testing (c) Swapping Two Numbers ---
    int x, y;
    printf("Enter two integers to swap: ");
    scanf("%d %d", &x, &y);

    printf("Before swap: x = %d, y = %d\n", x, y);
    swapNumbers(&x, &y);
    printf("After swap:  x = %d, y = %d\n", x, y);

    printf("\n\n\nCode by: VAIBHAV GUPTA\n");
    printf("Group: G5");
    return 0;
}
