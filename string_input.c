#include<stdio.h>
int main()
{
    char n[10];
    scanf("%s",&n);
    printf("%s \n", n);
    printf("%s ", n[5]); //string er porer value tai (null-\0)
    return 0;
}