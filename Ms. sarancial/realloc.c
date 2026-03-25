#include <stdio.h>
#include "function.h"
#include <stdlib.h>

int main(){
    int n, i;
    int *point;
    char choice;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    point = (int*)calloc(n, sizeof(int));

    if(point == NULL){
        printf("Memory Allocation Failed\n");
        return 1;
    }
    
    printf("Enter values: ");
        for(i = 0; i < n ;i++){
        scanf("%d",  point + i);

    }

    printf("The numbers are: \n");
    displayNumber(point , n);

    printf("Do you want to enter another one? (Y for yes and N for no) \n");
    scanf(" %c", &choice);

    if(choice == 'Y'){
        int extra;
        printf("\nEnter number of elements you want to add?: ");
        scanf("%d", &extra);
        
        int *temp=realloc(point,(n + extra) * sizeof(int));
        if(temp == NULL ){
              printf("Reallocation Failed\n"); 
        }else{
            point = temp;
            printf("Enter more elements\n");
             for(i = 0; i < extra; i++){
             scanf("%d", point + n + i);
             }
             n = n + extra;
             printf("Updated Elements \n");
             displayNumber(point , n);
        }
    }

    free(point);
}
