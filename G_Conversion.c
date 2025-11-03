#include<stdio.h>
int main()
{
   char n[100005];
   scanf("%s", n);
   int len = strlen(n);

   for (int i = 0; i < len; i++)
   {
    if (n[i] == ',')
    {
        n[i] = ' ';
    }
    else if (n[i] >= 'a' && n[i] <= 'z')
    {
       n[i] = n[i] - ' '; // 32 >> Space
    }
     else if (n[i] >= 'A' && n[i] <= 'Z')
    {
       n[i] = n[i] + ' '; // 32 >> Space
    }
    
   }
   printf("%s ",n);
   
    return 0;
}