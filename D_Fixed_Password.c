#include <stdio.h>
int main()
{
    int pwd;
    while(scanf("%d", &pwd))
    {
        if (pwd == 1999)
        {
            printf("Correct\n");
            break;
        }
        else
        {
            printf("Wrong\n");
        }
    }

    return 0;
}