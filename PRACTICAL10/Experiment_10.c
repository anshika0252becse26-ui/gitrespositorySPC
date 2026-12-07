#include <stdio.h>

int main() {
    float marks;
    char grade;

    printf("Enter student marks (0 - 100): ");
    scanf("%f", &marks);

    if (marks >= 90 && marks <= 100)
        grade = 'O';
    else if (marks >= 80)
        grade = 'A';
    else if (marks >= 70)
        grade = 'B';
    else if (marks >= 60)
        grade = 'C';
    else if (marks >= 40)
        grade = 'D';
    else
        grade = 'F';

    printf("Grade Obtained: %c\n", grade);
    printf("Remarks: ");
    switch (grade) {
        case 'O': printf("Outstanding Performance!\n"); break;
        case 'A': printf("Excellent Work!\n"); break;
        case 'B': printf("Very Good!\n"); break;
        case 'C': printf("Good, Keep Improving.\n"); break;
        case 'D': printf("Pass, Needs More Effort.\n"); break;
        case 'F': printf("Fail, Reappear Required.\n"); break;
        default : printf("Invalid Grade.\n");
    }
    return 0;
}
