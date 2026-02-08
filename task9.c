#include <stdio.h>
int main()
{
    double num;
    printf("Enter a double value:\n");
    scanf("%lf",&num);
    printf("Default value:%lf\n", num);
    printf("2 Decimal place:%.2lf\n", num);
    printf("5 Decimal place:%.5lf\n", num);

    return 0;
}