#include <mpi.h>
#include <stdio.h>

int main(int argc, char *argv[]) {

    MPI_Init(&argc, &argv);

    int rank;
    MPI_Comm_rank(MPI_COMM_WORLD, &rank);

    int grid[3][3];

    if(rank == 0) {

        FILE *fp = fopen("input.csv", "r");

        for(int i=0;i<3;i++) {
            for(int j=0;j<3;j++) {
                fscanf(fp, "%d,", &grid[i][j]);
            }
        }

        fclose(fp);
    }

    // send grid to all processes
    MPI_Bcast(grid, 9, MPI_INT, 0, MPI_COMM_WORLD);

    printf("Process %d received data\n", rank);

    MPI_Finalize();
    return 0;
}