#include <stdio.h>
void scan(int *arr);
void search(int *arr, int element);
int main()
{
   int arr[5];
   scan(arr);
   search(arr, 45);
}
void scan(int *arr)
{
   int i;
   printf("enter any5 elements\n");
   for (i = 0; i < 5; i++)
   {
      scanf("%d", &arr[i]);
   }
}
void search(int *arr, int element)
{
   int i;
   int flag = 0;
   for (i = 0; i < 5; i++)
   {
      if (element == arr[i])
      {
         flag = 1;
         break;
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