#include<stdio.h>
int main ()
{
    int i;
    float f;
    char d;
    
    printf("Please Enter Your Number : \n");
    // scanf("%d %f %c ", &i, &f, &d);
    // printf("The Result :  %d %f %c",i,f,d );
    scanf("%d", &i);
    printf("The Intiger Number : %d\n", i);
    scanf("%f", &f),
    printf("The Float Number : %f\n", f);
    scanf("%c", &d);
    printf("The Charecter Number : %c\n", d);

    return 0;
}