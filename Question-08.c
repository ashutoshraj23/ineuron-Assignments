#include <stdio.h>
int main()
{
    int x, result;

    printf("Enter a number");
    scanf("%d",&x);
    result = x % 2;

    if(result == 1)
    
        printf("Number is odd");
    else
        printf("Number is Even");
        return 0;
    

}