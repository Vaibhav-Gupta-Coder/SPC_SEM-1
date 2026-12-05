/*
	Write a program to demonstrate different data and type modifiers.
	Print sizes using sizeof() and perform sample arithmetic operations.
*/

#include <stdio.h>

int main() {
    // Variable declarations with modifiers
    int a = 10;
    unsigned int b = 50U;
    long c = 100000L;
    float d = 10.5f, e = 2.0f;

    // Printing sizes using sizeof()
    printf("Size of int: %zu bytes\n", sizeof(a));
    printf("Size of unsigned int: %zu bytes\n", sizeof(b));
    printf("Size of long: %zu bytes\n", sizeof(c));
    printf("Size of float: %zu bytes\n", sizeof(d));
    printf("Size of char: %zu bytes\n", sizeof(char));

    // Performing basic arithmetic operations using the float variables (d and e)
    printf("\nArithmetic Operations:\n");
    printf("Addition: %.1f + %.1f = %.1f\n", d, e, d + e);
    printf("Subtraction: %.1f - %.1f = %.1f\n", d, e, d - e);
    printf("Multiplication: %.1f * %.1f = %.1f\n", d, e, d * e);
    printf("Division: %.1f / %.1f = %.1f\n", d, e, d / e);

    // CREDITS
    printf("\n\n\nCode by: VAIBHAV GUPTA\n");
    printf("Group: G5\n");
    return 0;
}
