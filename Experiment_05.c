#include <stdio.h>

int globalVar = 100; // Global scope

int main() {
    const float TAX_RATE = 0.18f; // Constant
    int studentAge = 19;          // Local scope (camelCase)
    float _gpaScore = 8.95f;      // Local scope (underscore prefix)
    char grade_letter = 'A';      // Local scope (snake_case)

    printf("Global Variable : %d\n", globalVar);
    printf("Constant Rate   : %.2f\n", TAX_RATE);
    printf("Student Age     : %d\n", studentAge);
    printf("GPA Score       : %.2f\n", _gpaScore);
    printf("Grade Letter    : %c\n", grade_letter);

    {
        int blockVar = 50; // Block scope
        printf("Inside Block    : blockVar = %d, globalVar = %d\n", blockVar, globalVar);
    }
    return 0;
}
