#include<stdio.h>

void fun( int M)
{
    int y = 20;  // x = 10;
    printf("fun Function address x Value:  %p\n", &y);
}

int main()
{
    int x = 10;
    fun(x);
    // printf("%d\n", x);
    printf("Main Function address x Value:  %p\n", &x);
    return 0;
}