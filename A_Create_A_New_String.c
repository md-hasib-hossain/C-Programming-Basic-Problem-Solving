#include<stdio.h>
#include<string.h>
int main()
{
    char s[1001];
    char T[1001];

    scanf("%s", s);
    scanf("%s", T);

    int lenth = strlen(s);
    int srting = strlen(T); 

    printf("%d %d\n", lenth, srting);
    
    printf("%s %s\n", s, T);
    return 0;
}
