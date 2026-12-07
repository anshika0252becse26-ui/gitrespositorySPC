#include <stdio.h>
#include <string.h>

void reverseString(char str[]) {
    int len = strlen(str);
    for (int i = 0; i < len / 2; i++) {
        char temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }
}

int main() {
    char str1[100] = "Chitkara", str2[100] = "University", temp[100];
    int choice;

    do {
        printf("\n--- String Operations Menu ---\n");
        printf("1. strlen (Length)\n2. strcpy (Copy)\n3. strcat (Concatenate)\n");
        printf("4. strcmp (Compare)\n5. strrev (Reverse)\n6. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Length of '%s' = %zu\n", str1, strlen(str1));
                break;
            case 2:
                strcpy(temp, str1);
                printf("Copied string into temp: %s\n", temp);
                break;
            case 3:
                strcpy(temp, str1);
                strcat(temp, " ");
                strcat(temp, str2);
                printf("Concatenated string: %s\n", temp);
                break;
            case 4:
                printf("strcmp('%s', '%s') = %d\n", str1, str2, strcmp(str1, str2));
                break;
            case 5:
                strcpy(temp, str1);
                reverseString(temp);
                printf("Reversed '%s' = %s\n", str1, temp);
                break;
            case 6:
                printf("Exiting program.\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 6);

    return 0;
}
