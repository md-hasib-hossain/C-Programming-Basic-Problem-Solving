#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int index[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &index[i]);
    }
    int i = 0;
    int j = n-1;
    int temp = 0;
    while (i < j)
    {
        int temp = index[i];
        index[i] =index[j];
        index[j] = temp;
        i++;
        j--;
    }
    for (int i = 0; i < n; i++)
    {
        printf("%d ", index[i]);
    }

    return 0;
}