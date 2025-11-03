#include <stdio.h>
int main()
{
    // Given a number N and an array A of N numbers. Determine if the number X exists in array A or not and print its position (0-index).
    int a;
    scanf("%d", &a);
    int index[a];
    for (int i = 0; i < a; i++)
    {
        scanf("%d", &index[i]);
    }

    int b;
    scanf("%d", &b);
    
    int x = -1;
    for (int i = 0; i < a; i++)
    {
        if (index[i] == b)
        {
            x = i;
            break;
        }
    }
    printf("%d", x);

    return 0;
}