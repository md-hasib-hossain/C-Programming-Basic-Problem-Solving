#include <stdio.h>
int main()
{
    int n;           // Arrat Size Declear
    scanf("%d", &n); // size Input & save
    int array[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &array[i]);
    }

    for (int i = 0; i < n; i++)
    {
        if (array[i] % 2 == 0)
        {
            printf("%d ", array[i]);
        }
    }

    return 0;
}