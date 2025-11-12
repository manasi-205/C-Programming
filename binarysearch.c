#include <stdio.h>
void scan(int *arr);
void search(int *arr, int data);
int main()
{
   int arr[10];
   scan(arr);
   search(arr, 70);
}
void scan(int *arr)
{
   int i;
   printf("enter any 10 elements\n");
   for (i = 0; i < 10; i++)
   {
      scanf("%d", &arr[i]);
   }
}
void search(int *arr, int data)
{
   int beg = 0;
   int end = 9;
   int flag = 0;
   int mid;
   while (beg <= end)
   {
      mid = (beg + end) / 2;
      if (data == arr[mid])
      {
         flag = 1;
         break;
      }
      else
      {
         if (data < arr[mid])
         {
            end = mid - 1;
         }
         else
         {
            beg = mid + 1;
         }
      }
   }
      if (flag == 1)
      {
         printf("element is found\n");
      }
      else
      {
         printf("element is not found\n");
      }
}