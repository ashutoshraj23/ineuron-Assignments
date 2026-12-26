#include <stdio.h>
int main()
{
    int integerType;
    char charType;
    float floatType;
    double doubleType;

    printf("size of int %zu\n",sizeof(integerType));
    printf("size of char %zu\n", sizeof(charType));
    printf("size of float %zu\n",sizeof(floatType));
    printf("size of double %zu\n", sizeof(doubleType));
    return 0;

}