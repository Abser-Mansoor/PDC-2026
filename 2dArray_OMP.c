#include <stdio.h>
#include <omp.h>

int main() {

    int arr[3][3] = {
        {1,2,3},
        {4,5,6},
        {7,8,9}
    };

    #pragma omp parallel for collapse(2)
    for(int i=0;i<3;i++) {
        for(int j=0;j<3;j++) {
            arr[i][j] *= 2;
        }
    }

    for(int i=0;i<3;i++) {
        for(int j=0;j<3;j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    return 0;
}