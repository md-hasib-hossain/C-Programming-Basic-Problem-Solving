#include<stdio.h>
int main()
{
    char C;
    scanf("%c", &C);

    if (C >= 'a' && C <= 'z')
    {
        C = C - 32;
        printf("%c", C);
    }
    else
    {
         C = C + 32;
        printf("%c", C);
    }
     
    return 0;
}