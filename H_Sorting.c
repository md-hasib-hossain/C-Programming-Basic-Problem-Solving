#include <stdio.h>
int main()
{
    // int n;
    // scanf("%d", &n);
    // int index[n];
    // for (int i = 0; i < n; i++)
    // {
    //     scanf("%d", &index[i]);
    // }

    // for (int i = 0; i < n-1; i++)
    // {
    //     for (int j = 0; j < n - i - 1; j++)
    //     {
    //        if (index[j] > index[j + 1])
    //        {
    //         int temp = index[j];
    //         index[j] = index[j + 1];
    //         index[j + 1] = temp;
    //        }

    //     }

    // }
    // for (int i = 0; i < n; i++)
    // {
    //     printf("%d ", index[i]);
    // }
    // printf("\n");

    ///<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<< Again >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

    int x;
    scanf("%d", &x);
    int ind[x];
    for (int i = 0; i < x; i++)
    {
        scanf("%d", &ind[i]);
    }

    for (int i = 0; i < x - 1; i++)
    {
        for (int j = 0; j < x - i - 1; j++)
        {
            if (ind[j] > ind[j + 1])
            {
                int temp = ind[j];
                ind[j] = ind[j + 1];
                ind[j + 1] = temp;
            }
        }
    }
    for (int i = 0; i < x; i++)
    {
        printf("%d ", ind[i]);
    }
    printf("\n");

    return 0;
}