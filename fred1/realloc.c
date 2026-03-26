#include <stdio.h>
#include "functions.h"
#include <stdlib.h>

int main(){
    int n, i;
    int *ptr;
    char choice;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    ptr = (int*)malloc(n*sizeof(int));

    if (ptr == NULL){
        printf("Memory alocation failed! \n");
        return 1;
    }

    //printf("Initialize values (after calloc): ");
    //displayData(ptr,n);

    printf("Enter Value: ");
    for(i = 0; i < n; i++){
        scanf("%d", &ptr[i]);


    printf("Output: \n");
    displayData(ptr, n);
   for(i = 0; i < n; i++){
    
   printf("Do you want to add more elements? (Y/N)");
   scanf(" %c", &choice);

   if(choice == 'Y' || choice == 'y'){
       int extra;

   printf("How many elements?: ");
   scanf("%d", &extra); 

   int *temp = realloc(ptr, (n + extra) *sizeof(int));
   if(temp == NULL){
    printf("Reallocation Failed \n");
   }else{
    ptr = temp;
    printf("Enter additional value: \n");
    for(i = n; i < n + extra; i++){
        scanf("%d", ptr + 1);
    }
    n = n + extra;

    printf("Update value: ");
    displayData(ptr,n);
   }
}
    free(ptr);

    return 0;
  
    }
}
}
