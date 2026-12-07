#include <stdio.h>

void swap(int a, int b)
{
    int temp;

    temp = a;
    a = b;
    b = temp;

    printf("After swapping inside function:\n");
    printf("a = %d\n", a);
    printf("b = %d\n", b);
}

int main()
{
    int x, y;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    printf("Before swapping:\n");
    printf("x = %d\n", x);
    printf("y = %d\n", y);

    swap(x, y);

    printf("After function call:\n");
    printf("x = %d\n", x);
    printf("y = %d\n", y);

    return 0;
}