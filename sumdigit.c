#include<stdio.h>
int main(){
    int num,sum,last,first;
    printf("Enter four digit number\n");
    scanf("%d",&num);

    last= num%10;
    first = num/1000;
    sum = first+last;

    printf("Sum=%d",sum);

}