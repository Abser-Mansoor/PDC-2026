#include <mpi.h>
#include <stdio.h>

int main(int argc, char *argv[]) {

    MPI_Init(&argc, &argv);

    int rank;
    MPI_Comm_rank(MPI_COMM_WORLD, &rank);

    int arr[2][2];

    if(rank == 0) {
        arr[0][0] = 1;
        arr[0][1] = 2;
        arr[1][0] = 3;
        arr[1][1] = 4;
    }

    MPI_Bcast(arr, 4, MPI_INT, 0, MPI_COMM_WORLD);

    printf("Rank %d:\n", rank);

    for(int i=0;i<2;i++) {
        for(int j=0;j<2;j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    MPI_Finalize();
    return 0;
}