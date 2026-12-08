#include <stdio.h>

#define ARRAY_SIZE(a) (sizeof(a) / sizeof((a)[0]))

void analizza_array(int* arr, int dimensione, int* max, int* min, float* media){
    *media = 0;
    for (int i = 0; i < dimensione; i++) {
        if(*(arr +i)> *max){
            *max = *(arr +i);
        }
        if (*(arr +i)  < *min) {
            *min = *(arr +i) ;
        }
        *media += *(arr +i);    
    }
    if(dimensione != 0) {
        *media = (float)*media/dimensione;
        }
    }
int main() {
    int array[] = {2,4,6,1,20};
    int* arrPtr = array;
    int dim_array = ARRAY_SIZE(array);
    int max = *arrPtr;
    int min = *arrPtr;
    float media = 0;
    analizza_array(arrPtr, dim_array, &max, &min, &media );
    printf("the max number is: %d\n", max);
    printf("the min number is: %d\n", min);
    printf("the average number is: %.2f\n", media);

    return 0;
}
