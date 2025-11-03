#include<stdio.h>
#include <string.h>
int main()
{
   int n;
   scanf("%d", &n);
   char S[51], T[51];

   for (int i = 0; i < n; i++)
   {
    scanf("%s %s", S, T);

        int i = 0, j = 0;
        int len_S = strlen(S);
        int len_T = strlen(T);

    while (i < len_S && j < len_T)
    {
       printf("%c%c", S[i], T[j]);
       i++;
       j++;
    }

    while (i < len_S)
    {
        printf("%c", S[i]);
        i++;
    }
     while (j < len_T)
    {
        printf("%c", T[j]);
        j++;
    }
    
     printf("\n");

   }
   
    return 0;
}