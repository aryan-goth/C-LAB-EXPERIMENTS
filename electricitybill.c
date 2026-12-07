#include <stdio.h>
int main() {
float units;

printf("Enter the number of units consumed: ");
scanf("%f", &units);
printf("Electricity Bill = Rs. %.2f\n", units * 8.0);
return 0;
}