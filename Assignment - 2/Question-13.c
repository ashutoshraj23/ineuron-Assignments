#include <stdio.h>
int main()
{
    int num, lastdigit, remainingdigits, rotateNum;

    printf("Enter a number :");
    scanf("%d", &num);
    lastdigit = num % 10;
    remainingdigits = num / 10;
    rotateNum = (lastdigit * 100) + remainingdigits;
    printf("Number after right rotation: %d\n",rotateNum);
    return 0;
}