/********************************
 * Автор: Щербакова Кристина    *
 * Вариант: 14                  *
 ********************************/

#include <stdio.h>

using namespace std;

int main() {
    int rowCount, columnCount;
    int rowIndex, columnIndex;
    int matrix[100][100];
    int rowSum[100];
    int maxSum, minSum;
    int maxRow, minRow;

    maxSum = rowSum[0];
    minSum = rowSum[0];

    printf("Enter the number of rows: \n");
    scanf("%d", &rowCount);

    printf("Enter the number of columns: \n");
    scanf("%d", &columnCount);

    printf("Enter the elements of the matrix: \n");
    for (rowIndex = 0; rowIndex < rowCount; ++rowIndex) {
        for (columnIndex = 0; columnIndex < columnCount; ++columnIndex) {
            scanf("%d", &matrix[rowIndex][columnIndex]);
        }
    }

    printf("Original matrix C: \n");
    for (rowIndex = 0; rowIndex < rowCount; ++rowIndex) {
        for (columnIndex = 0; columnIndex < columnCount; ++columnIndex) {
            printf("%7d", matrix[rowIndex][columnIndex]);
        }
        printf("\n");
    }

    for (rowIndex = 0; rowIndex < rowCount; ++rowIndex) {
        rowSum[rowIndex] = 0;
        for (columnIndex = 0; columnIndex < columnCount; ++columnIndex) {
            rowSum[rowIndex] += matrix[rowIndex][columnIndex];
        }
    }

    for (rowIndex = 1; rowIndex < rowCount; ++rowIndex) {
        if (rowSum[rowIndex] > maxSum) {
            maxSum = rowSum[rowIndex];
            maxRow = rowIndex;
        }
        if (rowSum[rowIndex] < minSum) {
            minSum = rowSum[rowIndex];
            minRow = rowIndex;
        }
    }

    printf("\nRow with maximum sum (row %d): \n", maxRow);
    for (columnIndex = 0; columnIndex < columnCount; ++columnIndex) {
        printf("%7d", matrix[maxRow][columnIndex]);
    }
    printf("\nSum: %d\n", maxSum);

    printf("\nRow with minimum sum (row %d): \n", minRow);
    for (columnIndex = 0; columnIndex < columnCount; ++columnIndex) {
        printf("%7d", matrix[minRow][columnIndex]);
    }
    printf("\nSum: %d\n", minSum);

    return 0;
}
