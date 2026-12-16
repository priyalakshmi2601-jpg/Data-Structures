#include <stdio.h>

void main() {
    int i, j, temp, a[5] = {5, 10, 3, 2, 7};
    int n = 5;

    printf("\nThe Unsorted array:\n\t");
    for(i = 0; i < n; i++) {
        printf("%d\t", a[i]);
    }

    for(i = 0; i < n-1; i++) {  // Bubble sort loop
        for(j = 0; j < n-i-1; j++) {  // Last i elements are already sorted
            if(a[j] > a[j+1]) {
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
                 }
        }
    }

    printf("\nThe sorted array:\n\t");
    for(i = 0; i < n; i++) {
        printf("%d\t", a[i]);
    }
}
