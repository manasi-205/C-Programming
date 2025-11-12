#include<stdio.h>
int main()
{
    float temperature,farheniet;
    printf("Enter temperature:\n");
    scanf("%f",&temperature);

    farheniet = (1.8 * temperature)+32;

    printf("farheniet=%f",farheniet);
    return 0;
}