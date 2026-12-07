#include <stdio.h>

int main() {
    char name[50];
    int age;
    float m1, m2, m3, total, percentage;

    printf("Enter Student Name: ");
    scanf(" %[^\n]", name);
    printf("Enter Age: ");
    scanf("%d", &age);
    printf("Enter marks in 3 subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    percentage = total / 3.0;

    printf("\n--- Student Report Card ---\n");
    printf("Name       : %s\n", name);
    printf("Age        : %d years\n", age);
    printf("Marks      : %.2f, %.2f, %.2f\n", m1, m2, m3);
    printf("Total      : %.2f / 300.00\n", total);
    printf("Percentage : %.2f%%\n", percentage);
    return 0;
}
