#include <stdio.h>
int main() {
    int arr[10], key, result = -1,i;

    printf("Enter 10 integers:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter number to search: ");
    scanf("%d", &key);

    for (i = 0; i < 10; i++) {
        if (arr[i] == key) {
            result = i;
            break;
        }
    }

    if (result != -1)
        printf("Element found at index: %d", result);
    else
        printf("Element not found (-1)");

    return 0;
}

