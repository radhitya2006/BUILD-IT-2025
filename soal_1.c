#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    int n, i;
    
    scanf("%d", &n); 
    
    int array[n], total = 0;
    for (i = 0; i < n; i++)
    {
        scanf("%d", &array[i]);
        total += array[i];
    }
    
    int max = array[0];
    for (i = 1; i < n; i++)
    {
        if (array[i] > max){
            max = array[i];
        }
    }
    
    int count = 0;
    for (i = 0; i < n; i++)
    {
        if (array[i] == max){
            count++;
        }
    }
    
    printf("Max : %d \n", max);
    printf("Count : %d \n", count);
    printf("days :");
    for (i = 0; i < n; i++)
    {
        if (array[i] == max){
            printf (" %d", i + 1);
        }
    }
    printf("\n");
    
    double percentage = ((double)max * count / total) * 100;
    printf("Percentage : %.3lf%%", percentage);
    
    
    return 0;
}
