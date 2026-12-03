#include <stdio.h>
int main() {
    int a, n, res;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        scanf("%d", &a);
        res = 0;         // Reset result for each test case
        int place = 1;   // Tracks 1s, 10s, 100s place...
        while (a > 0) {
            int d = a % 10;
            res = res + (d + 1) * place;
            place = place * 10;
            a = a / 10;
        }
        printf("%d\n", res);
    }
    return 0;
}
