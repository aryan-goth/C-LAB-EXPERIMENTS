
#include <stdio.h>

int main()
{
    FILE *fp, *out;
    int num, sum = 0;

    fp = fopen("input.txt", "r");

    if (fp == NULL)
    {
        printf("Unable to open input file.");
        return 1;
    }

    while (fscanf(fp, "%d", &num) == 1)
    {
        sum = sum + num;
    }

    fclose(fp);

    out = fopen("output.txt", "w");

    if (out == NULL)
    {
        printf("Unable to create output file.");
        return 1;
    }

    fprintf(out, "Sum of numbers = %d", sum);

    fclose(out);

    printf("Sum calculated successfully.");
    printf("\nResult written to output.txt");

    return 0;
}
