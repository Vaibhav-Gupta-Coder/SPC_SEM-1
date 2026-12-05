/*
	Create a program to store marks of students in an array, calculate total,
	average, and find highest/lowest marks.
	Also implement a 2D array for matrix addition.
*/

#include <stdio.h>

int main() {
    // ================= 1. 1D Array: Student Marks =================
    int n;

    printf("--- Student Marks Analysis (1D Array) ---\n");
    printf("Enter number of students: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Number of students must be greater than 0.\n\n");
    } else {
        int marks[n]; // Array to store marks of n students
        int total = 0;

        // Input marks for each student
        for (int i = 0; i < n; i++) {
            printf("Enter marks for student %d: ", i + 1);
            scanf("%d", &marks[i]);
            total += marks[i]; // Add to running total
        }

        // Initialize highest and lowest with the first student's marks
        int highest = marks[0];
        int lowest = marks[0];

        // Compare remaining elements to find highest and lowest
        for (int i = 1; i < n; i++) {
            if (marks[i] > highest) {
                highest = marks[i];
            }
            if (marks[i] < lowest) {
                lowest = marks[i];
            }
        }

        // Cast total to float so average keeps decimal precision
        float average = (float)total / n;

        printf("\nTotal Marks   = %d\n", total);
        printf("Average Marks = %.2f\n", average);
        printf("Highest Marks = %d\n", highest);
        printf("Lowest Marks  = %d\n\n", lowest);
    }

    // ================= 2. 2D Array: Matrix Addition =================
    int rows, cols;

    printf("--- Matrix Addition (2D Array) ---\n");
    printf("Enter number of rows and columns: ");
    scanf("%d %d", &rows, &cols);

    if (rows <= 0 || cols <= 0) {
        printf("Rows and columns must be greater than 0.\n");
    } else {
        int a[rows][cols], b[rows][cols], sum[rows][cols];

        // Input elements of first matrix
        printf("Enter elements of Matrix A (%d x %d):\n", rows, cols);
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                scanf("%d", &a[i][j]);
            }
        }

        // Input elements of second matrix
        printf("Enter elements of Matrix B (%d x %d):\n", rows, cols);
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                scanf("%d", &b[i][j]);
            }
        }

        // Add corresponding elements of Matrix A and Matrix B
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                sum[i][j] = a[i][j] + b[i][j];
            }
        }

        // Display resultant sum matrix
        printf("\nResultant Matrix (A + B):\n");
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                printf("%d\t", sum[i][j]);
            }
            printf("\n");
        }
    }

    printf("\n\n\nCode by: VAIBHAV GUPTA\n");
    printf("Group: G5");
    return 0;
}
