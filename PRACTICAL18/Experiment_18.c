#include <stdio.h>

int main() {
    // (a) First 10 Fibonacci numbers
    int a = 0, b = 1, next;
    printf("(a) First 10 Fibonacci numbers: ");
    for (int i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n\n");

    // (b) Sum of even numbers till N
    int N = 12, evenSum = 0;
    for (int i = 2; i <= N; i += 2) {
        evenSum += i;
    }
    printf("(b) Sum of even numbers till %d = %d\n\n", N, evenSum);

    // (c) Demonstrate break, continue, and goto
    printf("(c) Loop with continue, break, and goto:\n");
    for (int i = 1; i <= 10; i++) {
        if (i == 3) continue; // Skip 3
        if (i == 7) break;    // Exit loop at 7
        printf("%d ", i);
    }
    printf("\nJumping to cleanup label using goto...\n");
    goto end_label;

    printf("This statement is skipped.\n");

end_label:
    printf("Reached end_label successfully.\n");
    return 0;
}
