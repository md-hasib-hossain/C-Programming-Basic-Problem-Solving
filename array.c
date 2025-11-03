#include<stdio.h>
int main()
{
    int arra[50];
//    scanf("%d %d %d %d %d", &arra[0], &arra[1], &arra[2], &arra[3], &arra[4]);
//    printf("%d %d %d %d %d", arra[0], arra[1], arra[2], arra[3], arra[4]);

    for (int i = 0; i <=50; i++)
    {
       scanf("%d", &arra[i]);
      printf("arra[%d]\n",arra[i]);
    }
    
    
    return 0;
}