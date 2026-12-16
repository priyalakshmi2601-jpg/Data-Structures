#include <stdio.h>
#include <stdlib.h>

int main() {
    int i, j, n = 5, min, temp, a[5] = {5, 1, 100, 6, 0};

    printf("The Unsorted array:\n\t");
    for(i = 0; i < n; i++) {
        printf("%d\t", a[i]);
    }

    for(i = 0; i < n; i++) {
        min = i;
        for(j = i + 1; j < n; j++) {
            if(a[j] < a[min]) {
                min = j;
            }
        }
        if(min != i) {
            temp = a[min];
            a[min] = a[i];
            a[i] = temp;
        }
    }

    printf("\nThe Sorted array:\n\t");
    for(i = 0; i < n; i++) {
        printf("%d\t", a[i]);
    }

    return 0;
}
