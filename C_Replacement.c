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
        if (index[i] > 0)
        {
            printf("1 ");
        }
        else if (index[i] < 0)
        {
            printf("2 ");
        }
        else
        {
            printf("0 ");
        }     
    }  
    printf("\n");
    
    return 0;
}