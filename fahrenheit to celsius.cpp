#include <stdio.h>
int main()
{
    float f, c;
    printf("enter Fahrenheit value");
    scanf("%f", &f);
    c = (f - 32) / 1.8;
    printf("Celsius = %f", c);
    return 0;
}
