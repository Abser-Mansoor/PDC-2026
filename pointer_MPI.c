#include <mpi.h>
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {

    MPI_Init(&argc, &argv);

    int rank;
    MPI_Comm_rank(MPI_COMM_WORLD, &rank);

    int *data = (int*)malloc(5 * sizeof(int));

    if(rank == 0) {
        for(int i=0;i<5;i++)
            data[i] = i + 1;
    }

    MPI_Bcast(data, 5, MPI_INT, 0, MPI_COMM_WORLD);

    printf("Rank %d received: ", rank);

    for(int i=0;i<5;i++)
        printf("%d ", data[i]);

    printf("\n");

    free(data);

    MPI_Finalize();
    return 0;
}