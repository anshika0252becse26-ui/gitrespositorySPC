#include <stdio.h>

int main() {
    int x = 25, y = 42, z = 19;
    int max = (x > y) ? ((x > z) ? x : z) : ((y > z) ? y : z);
    printf("Numbers: %d, %d, %d -> Maximum = %d\n\n", x, y, z, max);

    int num = 7, den = 2;
    float exactDiv = (float)num / den;    // int to float
    int truncated = (int)9.87;            // float to int
    char ch = 'A';
    int asciiVal = (int)ch;               // char to int
    char nextChar = (char)(asciiVal + 2); // int to char

    printf("Type Casting Results:\n");
    printf("(float)7 / 2      = %.2f\n", exactDiv);
    printf("(int)9.87         = %d\n", truncated);
    printf("(int)'A'          = %d\n", asciiVal);
    printf("(char)(65 + 2)    = %c\n", nextChar);
    return 0;
}
