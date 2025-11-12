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
   int i,j,min,index;
   for(i=0;i<4;i++)
   {
      min=arr[i];
      index=i;
      for(j=i;j<=4;j++)
      {
         if(min>arr[j+1])
         {
            min=arr[j+1];
            index=j+1;
         }
      }
      arr[index]=arr[i];
      arr[i]=min;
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