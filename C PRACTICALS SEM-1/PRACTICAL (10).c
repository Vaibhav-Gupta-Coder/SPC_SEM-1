/*
	Create a program that calculates grades based on marks using if-else and else-if
	ladder.
	Implement a SWITCH-CASE for displaying grade remarks.
*/

#include <stdio.h>

int main() {
    
	short int marks;
    printf("Enter Your MARKS: ");
    scanf("%d",&marks);
    
	char grade;

    // if-else-if ladder to determine grade
    if (marks >= 90) {
        grade = 'A';
    } else if (marks >= 80) {
        grade = 'B';
    } else if (marks >= 70) {
        grade = 'C';
    } else if (marks >= 60) {
        grade = 'D';
    } else {
        grade = 'F';
    }

    printf("Marks: %d\n", marks);
    printf("Grade: %c\n", grade);
    printf("Remark: ");

    // switch-case statement to display remarks based on grade
    switch (grade) {
        case 'A':
            printf("Excellent!\n");
            break;
        case 'B':
            printf("Very Good!\n");
            break;
        case 'C':
            printf("Good!\n");
            break;
        case 'D':
            printf("Satisfactory\n");
            break;
        case 'F':
            printf("Needs Improvement\n");
            break;
        default:
            printf("Invalid grade\n");
    }


    // CREDITS
    printf("\n\n\nCode by: VAIBHAV GUPTA\n");
    printf("Group: G5");
    return 0;
}
