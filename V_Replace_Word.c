#include <stdio.h>
#include <string.h>

int main() {
    char S[1005];
    scanf("%s", S);

    int len = strlen(S);

    for (int i = 0; i < len;) {
        
        if (i + 4 < len && S[i] == 'E' && S[i+1] == 'G' && S[i+2] == 'Y' && S[i+3] == 'P' && S[i+4] == 'T') {
            printf(" "); 
            i += 5;  
        } else {
            printf("%c", S[i]);
            i++;
        }
    }

    printf("\n");
    return 0;
}
