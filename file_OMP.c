#include <stdio.h>
#include <stdlib.h>

int main() {

    int rows = 3, cols = 3;
    int grid[3][3];

    FILE *fp = fopen("input.csv", "r");

    for(int i=0;i<rows;i++) {
        for(int j=0;j<cols;j++) {
            fscanf(fp, "%d,", &grid[i][j]);
        }
    }

    fclose(fp);

    // print
    for(int i=0;i<rows;i++) {
        for(int j=0;j<cols;j++) {
            printf("%d ", grid[i][j]);
        }
        printf("\n");
    }

    return 0;
}