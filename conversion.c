#include <stdio.h>
int main () {
    int hours, minutes, seconds;
    printf("Enter time in hours, minutes, and seconds: ");
    scanf("%d %d %d", &hours, &minutes, &seconds);
    printf("Total time in seconds = %d\n", hours * 3600 + minutes * 60 + seconds);
    return 0;
}