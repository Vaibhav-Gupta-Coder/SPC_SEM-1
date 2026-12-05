/*
	Write a C program to take user input of name, age, and marks in three subjects.
	Print the details in a formatted way.
*/

#include <stdio.h>

int main()
{
    // Variable declarations
    char first_name[50]; // Using ARRAY of 50 values here for:
						 // Limiting the capacity of characters the variable can hold 
    					 // to 50 and so allocating the space during start itself.
    int age;
    float mark1;
    float mark2;
    float mark3;
    float total;
    float average;

    // Getting student details
    printf("Enter your first name: ");
    scanf("%s", first_name);

    printf("Enter your age: ");
    scanf("%d", &age);

    // Getting marks
    printf("Enter marks for Subject 1: ");
    scanf("%f", &mark1);

    printf("Enter marks for Subject 2: ");
    scanf("%f", &mark2);

    printf("Enter marks for Subject 3: ");
    scanf("%f", &mark3);

    // Calculations
    total = mark1 + mark2 + mark3;
    average = total / 3.0;

    // Printing the formatted report
    printf("\n--- STUDENT REPORT ---\n");
    printf("Name:    %s\n", first_name);
    printf("Age:     %d\n", age);
    printf("----------------------\n");
    printf("Sub 1:   %.1f\n", mark1);
    printf("Sub 2:   %.1f\n", mark2);
    printf("Sub 3:   %.1f\n", mark3);
    printf("----------------------\n");
    printf("Total:   %.1f\n", total);
    printf("Average: %.1f\n", average);
    printf("----------------------\n");
    
    
    // CREDITS
    printf ("\n\n\nCode by: VAIBHAV GUPTA\n");
	printf ("Group: G5");
    return 0;
}
