#include <stdio.h>
#include "function.h"

void displayNumber(int *point, int size){
    int i;

    for(i = 0; i < size ;i++){
        printf("%d ", *(point + i));

    }
    printf("\n");
}