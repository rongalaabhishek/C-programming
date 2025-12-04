#include <stdio.h>
int main()
{
    int a, b, c;
    float avg;
    printf("enter a, b, c values");
    scanf("%d %d %d", &a, &b, &c);
    avg = (a + b + c) / 3.0;
    printf("avg = %d", avg);
    return 0;
}
