#include <stdio.h>

int main() {
    int i, x, n, low, high, mid, arr[50];

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("A[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    printf("Enter the element to search (X): ");
    scanf("%d", &x);

    low = 0;
    high = n - 1;

    while(low <= high) {
        mid = (low + high) / 2;

        if(x == arr[mid]) {
            printf("Element found, Position: %d\n", mid);
            break;
        } else if(x < arr[mid]) {
            high = mid - 1;
        } else if(x > arr[mid]) {
            low = mid + 1;
        }
    }

    if(low > high) {
        printf("Element not found\n");
    }

    return 0;
}



