#include <stdio.h>
void scan(int *arr);
void sort(int*arr);
void display(int*arr);
int main()
{
   int arr[5];
   scan(arr);
   sort(arr);
   display(arr);
}
void scan(int *arr)
{
   int i;
   printf("enter any 5 elements\n");
   for (i = 0; i < 5; i++)
   {
      scanf("%d", &arr[i]);
   }
}
void sort(int*arr)
{
   int i,j;
   for(i=1;i<5;i++)
   {
      for(j=0;j<=4-i;j++)
      {
         if(arr[j]>arr[j+1])
         {
            arr[j]=arr[j]+arr[j+1];
           arr[j+1]= arr[j]-arr[j+1];
           arr[j]= arr[j]-arr[j+1];
         }
      }
   }
}
void display(int*arr)
{
   int i;
   for(i=0;i<=4;i++)
   {
      printf("%d  ",arr[i]);
   }
}