#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int arra[n];

    // for (int i = 0; i < n; i++)
    // {
    //     scanf("%d", &arra[i]);
    //     printf("%d ", arra[i]);
    // }

        for (int i = 0; i < n; i++)
        {
           scanf("%d", &arra[i]);

        }
         for (int i = n-1; i >= 0; i--)
        {
           
           printf("%d ", arra[i]);
        }
        
    return 0;
}