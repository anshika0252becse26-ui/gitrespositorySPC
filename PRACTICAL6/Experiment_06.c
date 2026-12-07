#include <stdio.h>

int main() {
    short int s = 120;
    int i = 25000;
    long int l = 1500000L;
    unsigned int u = 40000U;
    float f = 12.5f;
    double d = 45.6789;
    char c = 'Z';

    printf("Size of char         : %zu byte(s)\n", sizeof(c));
    printf("Size of short int    : %zu byte(s)\n", sizeof(s));
    printf("Size of int          : %zu byte(s)\n", sizeof(i));
    printf("Size of long int     : %zu byte(s)\n", sizeof(l));
    printf("Size of unsigned int : %zu byte(s)\n", sizeof(u));
    printf("Size of float        : %zu byte(s)\n", sizeof(f));
    printf("Size of double       : %zu byte(s)\n", sizeof(d));

    printf("\nSample Arithmetic:\n");
    printf("i + s = %d\n", i + s);
    printf("d / f = %.4f\n", d / f);
    printf("i %% 7 = %d\n", i % 7);
    return 0;
}
