/*
	Implement a program to perform relational, logical, arithmetic , assignment,
	increment/decrement, and bitwise operations.
	Display results clearly.
*/

#include <stdio.h>

int main() 
{
    int a = 10, b = 3;
    // 1. Arithmetic Operators
    printf("--- Arithmetic Operators ---\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b (Remainder) = %d\n", a % b);

    // 2. Relational Operators
    printf("\n--- Relational Operators ---\n");
    printf("a > b: %d\n", a > b);
    printf("a == b: %d\n", a == b);
    printf("a != b: %d\n", a != b);

    // 3. Logical Operators
    printf("\n--- Logical Operators ---\n");
    printf("(a > 5) && (b < 5): %d\n", (a > 5) && (b < 5));
    printf("(a < 5) || (b < 5): %d\n", (a < 5) || (b < 5));
    printf("!(a == 10): %d\n", !(a == 10));

    // 4. Assignment Operators
    printf("\n--- Assignment Operators ---\n");
    int c = 5;
    c += 3; // Equivalent to c = c + 3
    printf("c += 3 -> %d\n", c);

    // 5. Increment / Decrement Operators
    printf("\n--- Increment/Decrement Operators ---\n");
    int x = 5;
    printf("Original x: %d\n", x);
    printf("Post-increment (x++): %d\n", x++);
    printf("After post-increment x: %d\n", x);
    printf("Pre-increment (++x): %d\n", ++x);

    // 6. Bitwise Operators (5 = 0101, 1 = 0001 in binary)
    printf("\n--- Bitwise Operators ---\n");
    printf("5 & 1 = %d\n", 5 & 1);
    printf("5 | 1 = %d\n", 5 | 1);
    printf("5 << 1 (Left Shift) = %d\n", 5 << 1);


    // CREDITS
    printf("\n\n\nCode by: VAIBHAV GUPTA\n");
    printf("Group: G5");
    return 0;
}
