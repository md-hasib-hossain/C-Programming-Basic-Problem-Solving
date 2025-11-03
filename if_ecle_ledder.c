#include<stdio.h>
int main()
{
    int tk;
    scanf("%d", &tk);
    printf("Please Enter your Condtion chack.\n");
    if (tk >= 100)
    {
       printf("Ami dhakai thakbo");
    }
    else if (tk >= 50)
    {
        printf("Ami chandpur Jabo");
    }
    else if (tk >= 20)
    {
        printf("Ami baik  rider kore jabo");
    }
    else
    {
        printf("Kothawo Jabo na");
    }
    
    


    return 0;
}