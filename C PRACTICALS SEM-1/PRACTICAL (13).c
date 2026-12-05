/*
	Create a program to count the digits in a number and then print the reverse of the
	number also.
*/

#include <stdio.h>

int main() {
    
	int num = 12345;
    int originalNum = num;
    int count = 0;
    int reversed = 0;

    // Loop to count digits and reverse the number simultaneously
    while (num != 0) {
        int remainder = num % 10;
        reversed = reversed * 10 + remainder;
        count++;
        num /= 10;
    }

    printf("Original Number: %d\n", originalNum);
    printf("Number of digits: %d\n", count);
    printf("Reversed Number: %d\n", reversed);



    // CREDITS
    printf ("\n\n\nCode by: VAIBHAV GUPTA\n");
    printf ("Group: G5");
    return 0;
}
