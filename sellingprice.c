#include<stdio.h>
int main(){
    float sellingprice,profit,costprice,priceperitem;
    printf("Enter selling price of 15 item:\n");
    scanf("%f",&sellingprice);
    printf("Enter profit on 15 item:\n");
    scanf("%f",&profit);

    costprice = sellingprice - profit;
    priceperitem = costprice/15;

    printf("Cost of price per item=%f",priceperitem);
    return 0;
}