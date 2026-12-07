#include <stdio.h>

int main()
{
    int values[100];
    int n, i, minimum, maximum;

    printf("Enter the number of elements (1-100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100)
    {
     printf("Invalid number of elements.\n");
     return 1;
    }

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
    {
        if (scanf("%d", &values[i]) != 1)
        {
            printf("Invalid element.\n");
            return 1;
        }
    }

    minimum = maximum = values[0];
    for (i = 1; i < n; i++)
    {
        if (values[i] < minimum)
            minimum = values[i];
        if (values[i] > maximum)
            maximum = values[i];
    }

    printf("Minimum element: %d\n", minimum);
    printf("Maximum element: %d\n", maximum);

    return 0;
}