#include<stdio.h>
void analyzeCropProduction(int rows, int cols, int prod[rows][cols]) {
    int bestCrop = 1;
    long long maxCropTotal = 0;

    for (int j = 0; j < cols; j++) {
        long long cropTotal = 0;
        for (int i = 0; i < rows; i++)
            cropTotal += prod[i][j];

        if (j == 0 || cropTotal >= maxCropTotal) {   // >= matches sample on ties
            maxCropTotal = cropTotal;
            bestCrop = j + 1;
        }
    }

    int bestCol = bestCrop - 1;
    int bestRegion = 1;
    int maxRegionProd = prod[0][bestCol];
    for (int i = 1; i < rows; i++) {
        if (prod[i][bestCol] > maxRegionProd) {
            maxRegionProd = prod[i][bestCol];
            bestRegion = i + 1;
        }
    }

    printf("Crop Number: %d\n", bestCrop);
    printf("Total Production: %lld\n", maxCropTotal);
    printf("Highest Contributing Region: %d\n", bestRegion);
    printf("Production: %d\n", maxRegionProd);
}

int main(void) {
    int rows = 4;
    int cols = 3;

    int prod[4][3] = {
        {120, 150, 100}, // Region 1
        {180, 130, 140}, // Region 2
        {160, 170, 120}, // Region 3 (170 in Crop 2)
        {140, 150, 160}  // Region 4
    };
    // Column totals -> Crop 1: 600, Crop 2: 600, Crop 3: 520 (tie -> Crop 2 wins)

    analyzeCropProduction(rows, cols, prod);

    return 0;
}