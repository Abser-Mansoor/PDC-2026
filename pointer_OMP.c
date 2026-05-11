#include <stdio.h>
#include <stdlib.h>
#include <omp.h>

int main() {

    int n = 10;

    int *arr = (int*)malloc(n * sizeof(int));

    #pragma omp parallel for
    for(int i=0;i<n;i++) {
        arr[i] = i * 10;
    }

    for(int i=0;i<n;i++) {
        printf("%d ", arr[i]);
    }

    free(arr);

    return 0;
}