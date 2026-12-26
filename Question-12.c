#include <stdio.h>
int main()
{
    float inr , usd;
    printf("Enter ammount in INR: ");
    scanf("%f", &inr);
    usd = inr / 76.23;
    printf("Ammount in USD: %.2f\n", usd);
    return 0;
}