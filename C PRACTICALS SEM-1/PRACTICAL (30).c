#include <stdio.h>
#include <string.h>

/*
Write a menu driven program to show the use of in-built string functions like strlen, strcat, strcpy, strcmp, strrev etc.
*/

void reverseString(char str[]) {
    int left = 0;
    int right = (int)strlen(str) - 1;
    while (left < right) {
        char temp = str[left];
        str[left] = str[right];
        str[right] = temp;
        left++;
        right--;
    }
}

int main() {
    char s1[200], s2[200], copy[200];
    int choice, cmp;

    printf("Enter first  string: ");
    scanf(" %199[^\n]", s1);

    printf("Enter second string: ");
    scanf(" %199[^\n]", s2);

    do {
        printf("\n--- String Operations Menu ---\n");
        printf("1. String Length (strlen)\n");
        printf("2. Concatenate Strings (strcat)\n");
        printf("3. Copy String (strcpy)\n");
        printf("4. Compare Strings (strcmp)\n");
        printf("5. Reverse String (strrev logic)\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        
        printf("\n");

        switch (choice) {
            case 1:
                printf("Length of first string = %zu\n", strlen(s1));
                printf("Length of second string = %zu\n", strlen(s2));
                break;

            case 2:
                strcpy(copy, s1);
                if (strlen(copy) + strlen(s2) < sizeof(copy)) {
                    strcat(copy, s2);
                    printf("Concatenated result = %s\n", copy);
                } else {
                    printf("Buffer too small for concatenation.\n");
                }
                break;

            case 3:
                strcpy(copy, s1);
                printf("Copied first string into buffer = %s\n", copy);
                break;

            case 4:
                cmp = strcmp(s1, s2);
                if (cmp == 0) {
                    printf("Both strings are equal.\n");
                } else if (cmp < 0) {
                    printf("First string comes before second string (strcmp = %d).\n", cmp);
                } else {
                    printf("First string comes after second string (strcmp = %d).\n", cmp);
                }
                break;

            case 5:
                strcpy(copy, s1);
                reverseString(copy);
                printf("Reversed first string = %s\n", copy);
                break;

            case 6:
                printf("Exiting program.\n");
                break;

            default:
                printf("Invalid choice. Try again.\n");
        }
    } while (choice != 6);

    printf("\n\n\nCode by: VAIBHAV GUPTA\n");
    printf("Group: G5");
    return 0;
}
