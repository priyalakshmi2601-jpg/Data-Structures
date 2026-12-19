#include <stdio.h>

int main()
{
    int resistors[] = {100, 220, 330, 470, 560, 680, 1000};
    int n = 7;
    int search, low, high, mid;
    int found = 0;

    printf("Enter the resistor value to search: ");
    scanf("%d", &search);

    low = 0;
    high = n - 1;

    while (low <= high)
    {
        mid = (low + high) / 2;

        if (resistors[mid] == search)
        {
            printf("Resistor found in drawer number: %d", mid + 1);
            found = 1;
            break;
        }
        else if (resistors[mid] < search)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    if (found == 0)
    {
        printf("Resistor not found.");
    }

    return 0;
}
