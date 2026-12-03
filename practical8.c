#include <stdio.h>
int main() {
    int n, k;
       if (scanf("%d", &n) != 1) {
        return 1;
    }
    int arr[100];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    scanf("%d", &k);
    k = k % n;
    for (int i = 0; i < n; i++) {
        int index = (i + k) % n;
        printf("%d ", arr[index]);
    }
    return 0;
}

