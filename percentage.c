#include <stdio.h>

int main() {
    float sub1,sub2,sub3,sub4,sub5,percentage,total;
    printf("Enter five subject marks:/n");
    scanf("%f%f%f%f%f",&sub1,&sub2,&sub3,&sub4,&sub5);

    total = sub1+sub2+sub3+sub4+sub5;
    percentage = (total/500)*100;

    printf("Total=%f",total);
    printf("percentage=%f",percentage);


    return 0;
}