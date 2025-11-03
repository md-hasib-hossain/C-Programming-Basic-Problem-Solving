#include<stdio.h>
int main()
{
   char n[100];
   scanf("%s", &n);

   int count = 0;
   for (int i = 0; n[i] != '\0'; i++)
   {
    count++;
   }
   printf("%d", count);

    return 0;
}