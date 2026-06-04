#include <stdio.h>

int main() {
    float marks;
    char grade;

    printf("Enter your marks (0-100): ");
    scanf("%f", &marks);

    grade = (marks >= 90) ? 'A' :
            (marks >= 80) ? 'B' :
            (marks >= 70) ? 'C' :
            (marks >= 60) ? 'D' :
            (marks >= 50) ? 'E' : 'F';

    printf("\nYour Grade is: %c\n", grade);

    switch (grade) {
        case 'A':
            printf("Excellent");
            break;

        case 'B':
            printf("Very Good");
            break;

        case 'C':
            printf("Good");
            break;

        case 'D':
            printf("Average");
            break;

        case 'E':
            printf("Pass");
            break;

        case 'F':
            printf("Fail");
            break;

        default:
            printf("Invalid Grade");
    }

    return 0;
}