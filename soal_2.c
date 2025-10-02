#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    int n;
    scanf("%d", &n);
    
    for (int i = 1; i < n; i++) {
        
        for (int j = i; j < n - 1; j++) {
            printf(" ");
        }
        
        for (int k = 1; k <= (i * 2 - 1); k++) {
            printf("*");
        }
        printf("\n");
    }

    
    for (int j = 1; j < n - 1; j++) {
        printf(" ");
    }
    printf("*\n");

    return 0;
}
