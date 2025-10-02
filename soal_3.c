#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
#include <stdbool.h>

#define MAX_KATA 200
#define PANJANG_MAX 100


int main() {

    char input [1000];
    char kata [MAX_KATA][PANJANG_MAX];
    int jumlahKata = 0;
    int i;
    
    fgets(input, sizeof(input), stdin);
    
    input[strcspn(input, "\n")] = '\0';
    
    char *token = strtok (input, " ");
    while (token != NULL){
        bool sudahAda = false;
        
    for (i = 0; i < jumlahKata; i++){
        if (strcmp(kata[i], token) == 0){
            sudahAda = true;
            break;
        }
    }
    
    if (sudahAda == false){
        strcpy(kata[jumlahKata], token);
        jumlahKata++;
    }
        token = strtok(NULL, " ");
    }
        
    for (i = 0; i < jumlahKata; i++){
        if (i > 0)printf(" "); 
        printf("%s", kata[i]);
    }
    
    
    
    return 0;
}
