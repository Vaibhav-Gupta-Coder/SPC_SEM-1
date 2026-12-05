#include <stdio.h>

/*
	Practice while an array of integers is given, find all duplicates in the array.
*/

int main() {
    int n;

    printf("Enter number of elements in the array: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Array size must be greater than 0.\n");
    } else {
        int arr[n];
        // Tracks elements already counted as duplicate so each duplicate prints once
        int printed[n];
        int foundDuplicate = 0;

        printf("Enter %d integers:\n", n);
        for (int i = 0; i < n; i++) {
            scanf("%d", &arr[i]);
            printed[i] = 0;
        }

        printf("\nDuplicate elements in the array:\n");

        for (int i = 0; i < n; i++) {
            // Skip if this index was already marked as part of a reported duplicate
            if (printed[i]) {
                continue;
            }

            int isDup = 0;
            for (int j = i + 1; j < n; j++) {
                if (arr[i] == arr[j]) {
                    isDup = 1;
                    printed[j] = 1; // Mark later matching index so it is not repeated
                }
            }

            if (isDup) {
                printf("%d ", arr[i]);
                foundDuplicate = 1;
            }
        }

        if (!foundDuplicate) {
            printf("None");
        }
        printf("\n");
    }

    printf("\n\n\nCode by: VAIBHAV GUPTA\n");
    printf("Group: G5");
    return 0;
}
