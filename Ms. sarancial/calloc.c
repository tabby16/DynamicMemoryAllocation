#include <stdio.h>
#include "function.h"
#include <stdlib.h>

int main(){
    int n, i;
    int *point;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    point = (int*)calloc(n, sizeof(int));

    if(point == NULL){
        printf("Memory Allocation Failed\n");
        return 1;
    }

    printf("\nInitial Value (after calloc)");
    displayNumber(point , n);

    printf("Enter values: ");
        for(i = 0; i < n ;i++){
        scanf("%d",  point + i);

    }

    printf("The numbers are: \n");
    displayNumber(point , n);

    free(point);
}
