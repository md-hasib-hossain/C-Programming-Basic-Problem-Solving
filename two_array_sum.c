#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int indx[n];
    for (int i = 0; i<n; i++)
    {
        scanf("%d", &indx[i]);
    }
    int m;
    scanf("%d", &m);
    int value[m];
    for (int i = 0; i<m; i++)
    {
        scanf("%d", &value[i]);
    }
    int c[n+m];
    for (int i = 0; i<n; i++)
    {
        c[i] = indx[i];
    }
    for (int i = 0; i<m; i++)
    {
        c[i+n] = value[i];
    }
    for (int i = 0; i<n+m; i++)
    {
        printf("%d ", c[i]);
    }

    return 0;
}