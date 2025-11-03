#include<stdio.h>
int main()
{
    //for Loop
    int n;
    scanf("%d", &n);
    int index[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &index[i]);
    }

    int i = 0;
    int j = n-1;

    for (int i = 0, j = n-1; i < j; i++, j--)
    {
       int temp = index[i];
       index[i] = index[j];
       index[j] = temp;
    }
    for (int i = 0; i < n; i++)
    {
        printf("%d ", index[i]);
    }
    
 

    ////While Loop 

    // int n;
    // scanf("%d", &n);
    // int indx[n];
    // for (int i = 0; i < n; i++)
    // {
    //    scanf("%d", &indx[i]);
    // }

    // int i = 0;
    // int j = n-1;

    // while (i<j)
    // {
    //     int temp = indx[i];
    //     indx[i] = indx[j];
    //     indx[j] = temp;
    //     i++;
    //     j--;
    // }
    // for (int i = 0; i < n; i++)
    // {
    //    printf("%d ", indx[i]);
    // }
    
    return 0;
}