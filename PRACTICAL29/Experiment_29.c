#include <stdio.h>

struct Employee {
    int empId;
    char name[30];               // Array within structure
    float quarterlyBonus[4];     // Array within structure
};

int main() {
    struct Employee emp[5] = {   // Array of structures
        {201, "Neha Kapoor",  {5000, 5500, 6000, 6500}},
        {202, "Vikram Rao",   {4500, 4800, 5000, 5200}},
        {203, "Simran Gill",  {6000, 6200, 6400, 7000}},
        {204, "Arjun Nair",   {4000, 4200, 4500, 4800}},
        {205, "Priya Sharma", {5200, 5400, 5800, 6100}}
    };

    printf("ID\tName\t\t\tAnnual Bonus Total\n");
    printf("--------------------------------------------------\n");
    for (int i = 0; i < 5; i++) {
        float totalBonus = 0;
        for (int q = 0; q < 4; q++) {
            totalBonus += emp[i].quarterlyBonus[q];
        }
        printf("%d\t%-20s\tRs. %.2f\n", emp[i].empId, emp[i].name, totalBonus);
    }
    return 0;
}
