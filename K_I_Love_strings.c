#include <stdio.h>
#include <string.h>

int main() {
    int N;
    scanf("%d", &N);
    char S[51], T[51];


    for (int i = 0; i < N; i++)
    {
       scanf("%s %s", S, T);
        int i = 0, j = 0;
        int lenS = strlen(S);
        int lenT = strlen(T);

        while (i < lenS && j < lenT) {
            printf("%c%c", S[i], T[j]);
            i++;
            j++;
        }

        while (i < lenS) {
            printf("%c", S[i]);
            i++;
        }


        while (j < lenT) {
            printf("%c", T[j]);
            j++;
        }

        printf("\n");
    }
    

    return 0;
}
