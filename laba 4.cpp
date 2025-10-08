/********************************
 * Автор: Щербакова Кристина    *
 * Вариант: 14                  *
 ********************************/

#include <stdio.h>

using namespace std;

int main() {
    int rows, cols;
    int i, j;
    int matrix[100][100];
    int rowSum[100];
    int maxSum, minSum;
    int maxRow, minRow;

    printf("Enter the number of rows: \n");
    scanf("%d", &rows);

    printf("Enter the number of columns: \n");
    scanf("%d", &cols);

    printf("Enter the elements of the matrix: \n");
    for (i = 0; i < rows; ++i) {
        for (j = 0; j < cols; ++j) {
            scanf("%d", &matrix[i][j]);
        }
    }

    printf("Original matrix C: \n");
    for (i = 0; i < rows; ++i) {
        for (j = 0; j < cols; ++j) {
            printf("%7d", matrix[i][j]);
        }
        printf("\n");
    }

    for (i = 0; i < rows; ++i) {
        rowSum[i] = 0;
        for (j = 0; j < cols; ++j) {
            rowSum[i] += matrix[i][j];
        }
    }

    maxSum = rowSum[0];
    minSum = rowSum[0];
    maxRow = 0;
    minRow = 0;

    for (i = 1; i < rows; ++i) {
        if (rowSum[i] > maxSum) {
            maxSum = rowSum[i];
            maxRow = i;
        }
        if (rowSum[i] < minSum) {
            minSum = rowSum[i];
            minRow = i;
        }
    }

    printf("\nRow with maximum sum (row %d): \n", maxRow);
    for (j = 0; j < cols; ++j) {
        printf("%7d", matrix[maxRow][j]);
    }
    printf("\nSum: %d\n", maxSum);

    printf("\nRow with minimum sum (row %d): \n", minRow);
    for (j = 0; j < cols; ++j) {
        printf("%7d", matrix[minRow][j]);
    }
    printf("\nSum: %d\n", minSum);

    return 0;
}
