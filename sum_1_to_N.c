#include<stdio.h>
int main()
{

     int N;
     printf("Please Enter your number : \n");
     scanf("%d", &N);
      int sum = 0;

     for (int i = 1; i <= N; i++)
     {
       
      sum = sum + i;
       printf("\t \t \t %d\n",i);
       
     }
     printf("====================\n");
     printf(" Total Sum : %d\n", sum);
     

    return 0;
}