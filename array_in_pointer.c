#include<stdio.h>
int main()
{
   int a[5] = {10, 20, 30, 40, 50};
   printf("Array O th index: %p\n", &a[0]);
   //printf("%d\n", *a);

   *(a+2) = 500;
   for (int i = 0; i < 5; i++)
   {
    printf("%d\n", a[i]);
   }
    
    return 0;
}