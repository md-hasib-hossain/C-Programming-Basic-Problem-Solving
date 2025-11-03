#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int arra[n];

    for (int i=0; i<n; i++)
    {
        scanf("%d", &arra[i]);
    }

    int x;
    scanf("%d", &x);
    int flag = 0; //flage use kora

    for (int i =0; i<n-1; i++)
    {
        for(int j = i+1; j<n; j++)
        {
            if(arra[i] + arra[j] == x)
            {
                flag = 1;
                printf("Yes\n");
                printf("%d %d", arra[i], arra[j]);
            }
        }
    }
    if(flag == 0)
    {
        printf("No\n");
    }

    return 0;
}
