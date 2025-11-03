#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    long long int arr;
    long long int sum = 0;
    for (int i = 0; i < n; i++)
    {
        scanf("%lld", &arr);
        sum = sum + arr;
    }
    if (sum < 0)
    {
       sum = -sum;
    }

    printf("%d", sum);

    return 0;
}