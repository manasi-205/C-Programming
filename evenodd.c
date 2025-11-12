#include<stdio.h>
int main(){
    float a,b,c,d,e,total,percentage;
    printf("Enter marks:\n");
    scanf("%f%f%f%f%f",&a,&b,&c,&d,&e);

    total = a+b+c+d+e;
    percentage = total/500*100;

    if(percentage<60){
        printf("hard luck try next time");
    }
    return 0;
}