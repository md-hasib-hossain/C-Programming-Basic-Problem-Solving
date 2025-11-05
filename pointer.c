#include<stdio.h>
int main()
{
    // pointer define 
    int x = 10;
    printf("%d\n", x);  // %p pointer
    printf("%p\n", &x);

    int * poiner;
    poiner = &x;
    printf("%p\n", poiner);
    printf("%p\n", &poiner);
    return 0;
}