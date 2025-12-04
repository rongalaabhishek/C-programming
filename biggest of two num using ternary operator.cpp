#include <stdio.h>
int main()
{
    int a, b;
    printf("enter a & b values");
    scanf("%d %d", &a, &b);
    a > b ? printf("A is big") : printf("B is big");
    return 0;
}
