#include<stdio.h>
int main()
{
    // // Loop even or odd condtion chack, and additon eveb and odd.
    // int N;
    // scanf("%d", &N);
    // int sum = 0;

    // for (int i=1;i<=N;i=i+2)
    // {
    //    if (i%2 == 1)
    //    {
    //     printf("\t \t \t \t %d\n", i);
    //    }
    //    sum = sum + i;   
    // }
    
    // printf("=======================\n");
    // printf("Total Samation : %d", sum);

    
    //>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

    // int N;
    // scanf("%d", &N);

    // for (int i = 1; i <= N; i=i+1)
    // {
    //     if (i%2 == 0)
    //     {
    //         printf("%d \t- Even\n",i);
    //     }
    //     else
    //     {
    //         printf("%d \t- Odd\n", i);
    //     }
    // }
    


      int N;
    scanf("%d", &N);

    int sum = 0;

    for (int i = 2; i <= N; i=i+2)
    {
        if (i%2 == 0)
        {
            printf("\t \t \t %d \t - Even\n",i);
        }
        else
        {
            printf(" \t \t \t %d \t - Odd\n", i);
        }
        sum = sum + i;
    }
    printf("===============================\n");
    printf("total samation : %d", sum);


    return 0;
}