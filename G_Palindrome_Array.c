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

    int palindrome  = 1;

    for (int i = 0; i < n / 2; i++)
    {
        if (index[i] != index[n - i - 1])
        {
            palindrome  = 0;
            break;
        }
    }

    if (palindrome )
        printf("YES\n");
    else
        printf("NO\n");

    return 0;
}
