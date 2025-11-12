#include<stdio.h>
int main(){
    float ta=0.10,da=0.20,hra=0.15,gross_sal,basic_sal;
    printf("Enter basic salary:\n");
    scanf("%f",&basic_sal);

    gross_sal = ta+da+hra+basic_sal;

    printf("gross_sal=%f",gross_sal);
    return 0;

}