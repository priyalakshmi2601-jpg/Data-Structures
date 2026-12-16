#include <stdio.h>

int main() {
    int i, x, n, arr[50];

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("A[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    printf("Enter the element to search (X): ");
    scanf("%d", &x);

    for(i = 0; i < n; i++) {
        if(arr[i] == x) {
            printf("The element is found\n");
            printf("Position: %d\n", i);
             break;
        }
    }

    if(i == n) {
        printf("Element not found\n");
    }

    return 0;
}

