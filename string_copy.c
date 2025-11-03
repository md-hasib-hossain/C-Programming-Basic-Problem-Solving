#include <stdio.h>
#include <string.h>
int main()
{

    char a[1001], b[1001];
    scanf("%s %s", &a, &b);
    int lent = strlen(b);

    for (int i = 0; i <= lent; i++)
    {
        a[i] = b[i];
    }

    // bilting function
    // strcpy (a, b)
    printf("%s %s", a, b);
    return 0;
}