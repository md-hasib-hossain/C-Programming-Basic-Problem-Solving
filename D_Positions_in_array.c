#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int index[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &index[i]);
       
    }

    for (int i = 0; i < n; i++)
    {
       if (index[i] <= 10)
       {
        printf("A[%d] = %d\n", i, index[i]);
       }
           
    }
    
    return 0;
}