#include <stdio.h>
int main(){
    int i;
    float f;
    char ch;
    printf("Enter any integer value:\n");
    scanf("%d",&i);
    
    printf("Enter any float(decimal) value:\n");
    scanf("%f", &f);

    printf("Enter any character:\n");
    scanf(" %c",&ch);

    printf("Integer:%d\n", i);
    printf("Float: %f\n",f);
    printf("Character: %c\n", ch);

    return 0;
}