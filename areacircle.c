#include<stdio.h>
int main(){
    int radius;
    float area,circumference;

    printf("Enter radius:\n");
    scanf("%d",&radius);

    area = 3.14*radius*radius;
    circumference = 2*3.14*radius;

    printf("area=%f",area);
    printf("circumference=%f",circumference);
}