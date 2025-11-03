#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int arr[n];
    for (int i=0; i<n; i++)
    {
        scanf("%d", &arr[i]);
    }
    int delete;
    scanf("%d", &delete);
    for (int i=delete; i <n-1; i++)
    {
        arr[i] = arr[i+1];
    }
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    
    

    
    
    
    
    
    
    
    
    
    
    
    
    
    
    // int n;
    // scanf("%d", &n);
    // int arr[n-1];
    // for (int i=0; i<n; i++)
    // {
    //    scanf("%d", &arr[i]);
    // }
    // int delete;
    // scanf("%d", &delete);

    // for (int i=delete; i<n-1; i++)
    // {
    //    arr[i] = arr[i+1];
    // }
    // //n--;
    // for (int i=0; i<n-1; i++)
    // {
    //     printf("%d ", arr[i]);
    // }
    
    


    return 0;
}