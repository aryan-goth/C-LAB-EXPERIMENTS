
#include <stdio.h>

int main()
{
    int choice, binary, decimal = 0;
    int remainder, base = 1, n;

    printf("1. Binary to Decimal\n");
    printf("2. Decimal to Binary\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    if (choice == 1)
    {
        printf("Enter a binary number: ");
        scanf("%d", &binary);

        while (binary > 0)
        {
            remainder = binary % 10;

            if (remainder > 1)
            {
                printf("Invalid binary number.");
                return 0;
            }

            decimal += remainder * base;
            base *= 2;
            binary /= 10;
        }

        printf("Decimal number = %d", decimal);
    }
    else if (choice == 2)
    {
        printf("Enter a decimal number: ");
        scanf("%d", &n);

        if (n < 0)
        {
            printf("Enter a positive number.");
            return 0;
        }

        if (n == 0)
        {
            printf("Binary number = 0");
            return 0;
        }

        int binary[32], i = 0;

        while (n > 0)
        {
            binary[i] = n % 2;
            n /= 2;
            i++;
        }

        printf("Binary number = ");

        for (int j = i - 1; j >= 0; j--)
        {
            printf("%d", binary[j]);
        }
    }
    else
    {
        printf("Invalid choice.");
    }

    return 0;
}
