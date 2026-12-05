#include <stdio.h>

/*
Create a program to ADD TWO COMPLEX NUMBERS using the concept of Structures in C.
*/

typedef struct Complex {
    float real;
    float imag;
} No;

int main() {
    No c1, c2, sum;

    printf("Enter first complex number (real and imaginary): ");
    scanf("%f %f", &c1.real, &c1.imag);

    printf("Enter second complex number (real and imaginary): ");
    scanf("%f %f", &c2.real, &c2.imag);

    sum.real = c1.real + c2.real;
    sum.imag = c1.imag + c2.imag;

    if (sum.imag >= 0.0f) {
        printf("\nSum = %.2f + %.2fi", sum.real, sum.imag);
    } else {
        printf("\nSum = %.2f - %.2fi", sum.real, -sum.imag);
    }

    printf("\n\n\nCode by: VAIBHAV GUPTA\n");
    printf("Group: G5");
    return 0;
}
