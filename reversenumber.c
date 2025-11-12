#include<stdio.h>
int main(){
    int num,rev,digit1,digit2,digit3;

    printf("Enter three digit number:\n");
    scanf("%d",&num);

    digit3=num%10;
    digit2=(num/10)%10;
    digit1=num/100;

    rev=(digit3*100)+(digit2*10)+digit1;

    printf("Reverse=%d",rev);
    return 0;
}