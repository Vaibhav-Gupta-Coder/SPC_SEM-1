/*
	Write programs for:
	Printing FIRST 10 Fibonacci Numbers
*/

#include <stdio.h>

int main() {
    
	// First two terms of the Fibonacci series
    int first = 0, second = 1, next;
    int count = 10;

    printf("First %d Fibonacci numbers:\n", count);

    for (int i = 1; i <= count; i++) {
        printf("%d ", first);

        // Calculate the next term by adding the previous two
        next = first + second;
        first = second;
        second = next;
    }



    printf("\n\n\nCode by: VAIBHAV GUPTA\n");
    printf("Group: G5");
    return 0;
}
