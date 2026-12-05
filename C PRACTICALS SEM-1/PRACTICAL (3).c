/*
	Write a program using macros and preprocessor directives. Use #define to create
	constants and include <stdio.h>. Demonstrate the effect Of comments in your code.
*/

#include <stdio.h> // Preprocessor directive to include the Standard Input/Output library

// 1. Defining constants using macros
#define PI 3.14159
#define RADIUS 5.0

int main() {
    // 2. Demonstrating a Single-line Comment
    // The compiler completely ignores this line. It is only for human readers.

    /* 
       3. Demonstrating a Multi-line Comment
       None of the text inside this block will be compiled into the program.
       You can use this to write longer explanations about your code.
    */

    // 4. Calculating the area of a circle using our macros
    // The preprocessor replaces 'PI' with 3.14159 and 'RADIUS' with 5.0 before compilation.
    double area = PI * RADIUS * RADIUS;

    // 5. Printing the results to the screen
    printf("Circle Radius: %.1f\n", RADIUS); //OUTPUT:- Circle Radius: 5.0
    printf("Calculated Area: %.5f\n", area); //OUTPUT:- Calculated Area: 78.53975

    	
	printf ("\n\n\nCode by: VAIBHAV GUPTA\n");
	printf ("Group: G5");	
	return 0;
}

