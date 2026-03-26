#include <stdio.h>
#include "functions.h"
#include <stdlib.h>

int main(){
    int n, i;
    int *ptr;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    ptr = (int*) calloc(n, sizeof(int));

    if (ptr == NULL){
        printf("Memory alocation failed! \n");
        return 1;
    }

    printf("Initialize values (after calloc): ");
    displayData(ptr,n);

    printf("Enter Value: ");
    for(i = 0; i < n; i++){
        scanf("%d", &ptr[i]);
    }

    printf("Output: \n");
    displayData(ptr, n);
   //for(i = 0; i < n; i++){
        

    free(ptr);

    return 0;
  
    }

