#include <stdio.h>

int main() {
    // Part 1: 1D Array for Student Marks
    int marks[5] = {78, 92, 65, 88, 82};
    int total = 0, highest = marks[0], lowest = marks[0];

    for (int i = 0; i < 5; i++) {
        total += marks[i];
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest) lowest = marks[i];
    }
    printf("Student Marks: 78, 92, 65, 88, 82\n");
    printf("Total = %d, Average = %.2f, Highest = %d, Lowest = %d\n\n",
           total, total / 5.0, highest, lowest);

    // Part 2: 2D Array Matrix Addition
    int A[2][2] = {{1, 2}, {3, 4}};
    int B[2][2] = {{5, 6}, {7, 8}};
    int Sum[2][2];

    printf("Matrix Addition Result (A + B):\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            Sum[i][j] = A[i][j] + B[i][j];
            printf("%d\t", Sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}
