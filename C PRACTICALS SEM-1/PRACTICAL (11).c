/*
	Create a program using while loop to print the sum Of first n natural numbers.
*/

#include <stdio.h>

int main() {
    
	int n;
	printf("Enter VALUE of n: ");
	scanf("%d",&n);
	
    int i = 1;
    int sum = 0;

    // While loop to calculate sum
    while (i <= n) {
        sum += i;
        i++;
    }

    printf("Sum of first %d natural numbers is: %d\n", n, sum);



    // CREDITS
   printf ("\n\n\nCode by: VAIBHAV GUPTA\n");
   printf ("Group: G5");
   return 0;
}
