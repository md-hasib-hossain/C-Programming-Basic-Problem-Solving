    #include <stdio.h>
    int main() {

        // long long int X, Y;
        // scanf("%lld %lld", &X, &Y);

        // printf("%lld + %lld = %lld\n", X, Y, X + Y);
        // printf("%lld * %lld = %lld\n", X, Y, X * Y);
        // printf("%lld - %lld = %lld\n", X, Y, X - Y);


        // long long int A, B, C, D;
        // scanf("%lld %lld %lld %lld", &A, &B, &C, &D);
        // long long int X = (A * B) - (C * D);
        // printf("Difference = %lld\n", X);


        int N;
        scanf("%d",&N);

        int sum = 0;
        for (int i = 1; i <= N; i++)
        {
        sum = sum + i;
        }
        printf("%d", sum);

        
        return 0;
    }