/*
	Write programs for:
	Sum of even numbers till n.
*/

#include <stdio.h>

int main() {
    int n, sum = 0;

    // Take upper limit N from the user
    printf("Enter a positive integer N: ");
    scanf("%d", &n);

    // Add every even number from 1 up to N
    for (int i = 1; i <= n; i++) {
        if (i % 2 == 0) {
            sum += i;
        }
    }
    
    printf("Sum of even numbers from 1 to %d = %d\n", n, sum);

    
	
	printf("\n\n\nCode by: VAIBHAV GUPTA\n");
    printf("Group: G5");
    return 0;
}
