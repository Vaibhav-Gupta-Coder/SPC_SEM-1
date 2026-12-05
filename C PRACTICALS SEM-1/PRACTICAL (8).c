/*
	Write a program using ternary operator to find the maximum Of three numbers.
	Perform type casting between int, float, and char types.
*/

#include <stdio.h>

int main() {
    // 1. Ternary operator to find max of three numbers
    int a = 10, b = 25, c = 15;
    int max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    
    printf("Numbers: %d, %d, %d\n", a, b, c);
    printf("Maximum number is: %d\n\n", max);

    // 2. Type casting between int, float, and char
    int numInt = 65;
    float numFloat = 9.87f;

    // Performing explicit type casting
    float castIntToFloat = (float)numInt;
    int castFloatToInt = (int)numFloat;
    char castIntToChar = (char)numInt; // ASCII 65 is 'A'

    printf("--- Type Casting Demonstration ---\n");
    printf("Int %d cast to float: %.2f\n", numInt, castIntToFloat);
    printf("Float %.2f cast to int: %d\n", numFloat, castFloatToInt);
    printf("Int %d cast to char: %c\n", numInt, castIntToChar);

   
    // CREDITS
    printf("\n\n\nCode by: VAIBHAV GUPTA\n");
    printf("Group: G5");
    return 0;
}
