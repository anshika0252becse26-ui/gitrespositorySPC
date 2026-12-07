#include <stdio.h>

int main() {
    int a = 12, b = 5, c;

    printf("Initial values: a = %d, b = %d\n\n", a, b);
    printf("1. Arithmetic: a+b=%d, a-b=%d, a*b=%d, a/b=%d, a%%b=%d\n",
           a + b, a - b, a * b, a / b, a % b);
    printf("2. Relational: a>b is %d, a==b is %d, a!=b is %d\n",
           a > b, a == b, a != b);
    printf("3. Logical   : (a>10 && b<10) is %d, (a<5 || b==5) is %d, !(a==b) is %d\n",
           (a > 10 && b < 10), (a < 5 || b == 5), !(a == b));

    c = a;
    c += b;
    printf("4. Assignment: c = a; c += b -> c = %d\n", c);

    printf("5. Inc/Dec   : ++a = %d, b-- = %d (b is now %d)\n", ++a, b--, b);
    printf("6. Bitwise   : 12 & 5 = %d, 12 | 5 = %d, 12 ^ 5 = %d, 12 << 1 = %d, 12 >> 1 = %d\n",
           12 & 5, 12 | 5, 12 ^ 5, 12 << 1, 12 >> 1);
    return 0;
}
