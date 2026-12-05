/*
		Write the following programs using switch case statement:
		To check whether a number is positive, negative or zero
*/

#include <stdio.h>

int main() {
	
	int num = -5;

    // Evaluates to 1 if positive, -1 if negative, 0 if zero
    switch ((num > 0) - (num < 0)) {
        case 1:
            printf("%d is Positive.\n", num);
        break;
            
        case -1:
            printf("%d is Negative.\n", num);
        break;
            
        case 0:
            printf("%d is Zero.\n", num);
        break;
    }



    // CREDITS
    printf ("\n\n\nCode by: VAIBHAV GUPTA\n");
    printf ("Group: G5");
    return 0;
}
