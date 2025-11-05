#include<stdio.h>
void ref_fun(int * point)
{
   * point = 20;
}
int main()
{
    int ref = 50;
    ref_fun(&ref);
    printf("%d", ref);
    return 0;
}




