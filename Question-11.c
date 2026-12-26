#include <stdio.h>
int main()
{
    int hour, minute;

    printf("Enter time (HH:MM):");
    scanf("%d:%d", &hour, &minute);
    printf("%02d Hour and %02d Minute", hour, minute);
    return 0;
}