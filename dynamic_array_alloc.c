#include <stdio.h>
#include <stdlib.h>

#define ARRAY_SIZE(a) (sizeof(a) / sizeof((a)[0]))

void filtra_pari(int* arr, int dimensione, int** risultato, int* nuova_dimensione) {
    int count = 0;

    for (int i = 1; i < dimensione; i++) {
        if(*(arr + i) % 2 == 0) { count++; }
    } 
    *nuova_dimensione = count;
    
    if(count == 0) {
        *risultato = NULL;
    }else {
        *risultato = malloc(count * sizeof(int));
    }

    int j = 0;
    for (int i = 0; i < dimensione ; i++) {
        if (arr[i] % 2 == 0) {
            (*risultato)[j] = arr[i];
            j++;
        }
    }


}

int main() {
    int array[] = {2,4,6,1,20};
    int dimensione = ARRAY_SIZE(array);
    int* arrPtr;
    int nuova_dimensione = 0;
    filtra_pari(array, dimensione, &arrPtr, &nuova_dimensione);
    printf("New array size is: %d\n", nuova_dimensione); 


    printf("\nOld arr [");
    for (int i = 0; i < nuova_dimensione; i++) {
        printf(" %d ", *(array + i));
    }
    printf("]\n");

    printf("\nNew arr [");
    for (int i = 0; i < nuova_dimensione; i++) {
        printf(" %d ", *(arrPtr + i));
    }
    printf("]\n");

    
    free(arrPtr);
    return 0;
}
