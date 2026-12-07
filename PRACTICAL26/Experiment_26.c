#include <stdio.h>

struct Student {
    int rollNo;
    char name[40];
    float cgpa;
};

int main() {
    struct Student students[3] = {
        {101, "Ananya Verma", 9.15},
        {102, "Rohan Mehta", 8.60},
        {103, "Kabir Singh", 8.95}
    };

    printf("Roll No.\tName\t\t\tCGPA\n");
    printf("--------------------------------------------\n");
    for (int i = 0; i < 3; i++) {
        printf("%d\t\t%-20s\t%.2f\n",
               students[i].rollNo, students[i].name, students[i].cgpa);
    }
    return 0;
}
