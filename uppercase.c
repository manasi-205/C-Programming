#include<stdio.h>
int main(){
    char uppercase,lowercase;
    printf("Enter Character in lowercase:\n");
    scanf("%c",&lowercase);

   uppercase = lowercase - 32;
   
   printf("uppercase=%c",uppercase);
   return 0;
}