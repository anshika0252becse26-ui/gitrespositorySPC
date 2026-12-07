#include <stdio.h>

int main() {
    int arr[] = {4, 2, 7, 4, 8, 2, 9, 4, 7};
    int n = sizeof(arr) / sizeof(arr[0]);
    int visited[9] = {0};

    printf("Array elements: ");
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);

    printf("\nDuplicate elements: ");
    for (int i = 0; i < n; i++) {
        if (visited[i]) continue;
        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                visited[j] = 1;
                count++;
            }
        }
        if (count > 1) {
            printf("%d ", arr[i]);
        }
    }
    printf("\n");
    return 0;
}
