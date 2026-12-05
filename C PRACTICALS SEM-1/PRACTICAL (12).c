/*
	Create a program to check a number is Armstrong or not using for loop.
*/

#include <stdio.h>

int main() {
    
	int num = 153, originalNum, remainder, result = 0;
    originalNum = num;

    // Using a for loop to extract digits and sum their cubes
    for (int temp = num; temp != 0; temp /= 10) {
        remainder = temp % 10;
        result += remainder * remainder * remainder;
    }

    if (result == originalNum)
        printf("%d is an Armstrong number.\n", originalNum);
    else
        printf("%d is not an Armstrong number.\n", originalNum);



    // CREDITS
    printf ("\n\n\nCode by: VAIBHAV GUPTA\n");
    printf ("Group: G5");
    return 0;
}
