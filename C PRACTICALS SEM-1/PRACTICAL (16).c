/*
	Write a program to print the following patterns:
	a) right triangle: 
	*
	**
	***
	****
	*****

	b) left triangle: 
		*
	   **
	  ***
 	 ****
	*****
*/

#include <stdio.h>

int main() {
    
	int rows = 5;



    // a) Right Triangle
    printf("a) Right Triangle:\n");
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }



    // b) Right-Aligned Triangle (Left Triangle)
    printf("\nb) Right-Aligned Triangle:\n");
    for (int i = 1; i <= rows; i++) {
        // Print spaces for alignment
        for (int j = 1; j <= rows - i; j++) {
            printf("  ");
        }
        // Print stars
        for (int k = 1; k <= i; k++) {
            printf("* ");
        }
        printf("\n");
    }



    // CREDITS
    printf ("\n\n\nCode by: VAIBHAV GUPTA\n");
    printf ("Group: G5");
    return 0;
}
