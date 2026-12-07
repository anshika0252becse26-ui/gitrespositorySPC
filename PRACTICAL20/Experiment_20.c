#include <stdio.h>

long long factorial(int n) {
    long long fact = 1;
    for (int i = 1; i <= n; i++) fact *= i;
    return fact;
}

int checkPrime(int n) {
    if (n <= 1) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int n = 6, p = 17, x = 15, y = 30;

    printf("(a) Factorial of %d = %lld\n", n, factorial(n));
    printf("(b) Is %d Prime? %s\n", p, checkPrime(p) ? "Yes" : "No");
    printf("(c) Before Swap: x = %d, y = %d\n", x, y);
    swap(&x, &y);
    printf("    After Swap : x = %d, y = %d\n", x, y);
    return 0;
}
