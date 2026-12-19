#include <stdio.h>

int main()
{
    int resistors[] = {100, 220, 330, 470, 560, 680, 1000};
    int n = 7, search, i;
    int found = 0;

    printf("Enter the resistor value to search: ");
    scanf("%d", &search);

    for (i = 0; i < n; i++)
    {
        if (resistors[i] == search)
        {
            printf("Resistor found at position: %d", i + 1);
            found = 1;
            break;
        }
    }

    if (found == 0)
    {
        printf("Resistor not found.");
    }

    return 0;
}
