/*
	Implement a program to generate the Fibonacci series.
*/

#include <stdio.h>

int main() {
    
	int n = 20; // Number of terms to generate
    int t1 = 0, t2 = 1, nextTerm;

    printf("Fibonacci Series: ");

    for (int i = 1; i <= n; ++i) {
        printf("%d ", t1);
        nextTerm = t1 + t2;
        t1 = t2;
        t2 = nextTerm;
    }
    printf("\n");



    // CREDITS
    printf ("\n\n\nCode by: VAIBHAV GUPTA\n");
    printf ("Group: G5");
    return 0;
}
