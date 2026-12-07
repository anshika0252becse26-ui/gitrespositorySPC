#include <stdio.h>

int extVar = 500; // Global variable referenced via extern

void demoStorageClasses() {
    auto int a = 10;      // Re-initialized every call
    static int s = 10;    // Retains value between calls
    register int r = 5;   // Stored in CPU register if available
    extern int extVar;    // Refers to global extVar

    a++;
    s++;
    printf("auto = %d, static = %d, register = %d, extern = %d\n", a, s, r, extVar);
}

int main() {
    printf("Call 1: ");
    demoStorageClasses();
    printf("Call 2: ");
    demoStorageClasses();
    printf("Call 3: ");
    demoStorageClasses();
    return 0;
}
