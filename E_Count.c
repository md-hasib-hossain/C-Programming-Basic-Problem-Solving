 #include<stdio.h>
#include<string.h>
int main()
{
    char n[1000001];
    scanf("%s", n);

    int lenth = strlen(n);
    int sum = 0;

    for (int i = 0; i < lenth; i++)
    {
        sum = sum + n[i]-'0';
    }
    printf("%d", sum);
    
    return 0;
}