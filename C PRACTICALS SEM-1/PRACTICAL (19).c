#include <stdio.h>

// Function to check whether a number is prime
// Returns 1 if prime, 0 otherwise
int Prime(int num) {
    if (num <= 1) {
        return 0; // 0 and 1 are not prime numbers
    }

    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) {
            return 0; // Divisible by a number other than 1 and itself
        }
    }

    return 1; // Prime number
}

// Function to display all prime numbers between start and end (inclusive)
void displayPrimesBetween(int start, int end) {
    // Swap bounds if the user enters start greater than end
    if (start > end) {
        int temp = start;
        start = end;
        end = temp;
    }

    printf("Prime numbers between %d and %d:\n", start, end);
    int found = 0;

    for (int i = start; i <= end; i++) {
        if (Prime(i)) {
            printf("%d ", i);
            found = 1;
        }
    }

    if (!found) {
        printf("None");
    }
    printf("\n");
}

int main() {
    int lower, upper;

    printf("Enter two intervals (lower and upper): ");
    scanf("%d %d", &lower, &upper);

    displayPrimesBetween(lower, upper);



    printf("\n\n\nCode by: VAIBHAV GUPTA\n");
    printf("Group: G5");
    return 0;
}
