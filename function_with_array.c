#include<stdio.h>

void array_fun(int a[])
{
    a[3] = 300;
}

int main()
{
   int a[5] = {10, 20, 30, 40, 50};
    // printf("%p\n", &a[0]);
    //printf("%d", *a);
    array_fun(a);
    //*(a+2) = 500;
    for (int i = 0; i < 5; i++)
    {
       printf("%d ", a[i]);
    }
    return 0;
}