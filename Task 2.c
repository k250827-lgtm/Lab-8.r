#include <stdio.h>

int main() {

    int rows, col, i, j;
    int matrix[5][5];

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    printf("Enter number of columns: ");
    scanf("%d", &col);

    printf("Enter matrix elements:\n");

    for(i = 0; i < rows; i++) {
        for(j = 0; j < col; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    printf("\nMatrix is:\n");
    for(i = 0; i < rows; i++) {
        for(j = 0; j < col; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    // FLAGS
    int square = (rows == col);
    int zero = 1;
    int identity = 1;
    int diagonal = 1;
    int scalar = 1;
    int upper = 1;
    int lower = 1;
    int symmetric = 1;
    int skew = 1;
    int rowMatrix = (rows == 1);
    int columnMatrix = (col == 1);

    // CHECKING CONDITIONS
    for(i = 0; i < rows; i++) {
        for(j = 0; j < col; j++) {

            if(matrix[i][j] != 0)
                zero = 0;

            if(square) {

                // Diagonal
                if(i != j && matrix[i][j] != 0)
                    diagonal = 0;

                // Identity
                if(i == j && matrix[i][j] != 1)
                    identity = 0;
                if(i != j && matrix[i][j] != 0)
                    identity = 0;

                // Upper Triangular
                if(i > j && matrix[i][j] != 0)
                    upper = 0;

                // Lower Triangular
                if(i < j && matrix[i][j] != 0)
                    lower = 0;

                // Symmetric
                if(matrix[i][j] != matrix[j][i])
                    symmetric = 0;

                // Skew-Symmetric
                if(matrix[i][j] != -matrix[j][i])
                    skew = 0;
            }
        }
    }

    // Scalar check
    if(square) {
        int d = matrix[0][0];
        for(i = 0; i < rows; i++) {
            if(matrix[i][i] != d)
                scalar = 0;
        }
        if(!diagonal)
            scalar = 0;
    } else {
        identity = diagonal = scalar = upper = lower = symmetric = skew = 0;
    }

    // Determinant (only 2x2 and 3x3)
    int det = 0;
    if(square && rows == 2) {
        det = matrix[0][0]*matrix[1][1] - matrix[0][1]*matrix[1][0];
    }
    else if(square && rows == 3) {
        det = matrix[0][0]*(matrix[1][1]*matrix[2][2] - matrix[1][2]*matrix[2][1])
            - matrix[0][1]*(matrix[1][0]*matrix[2][2] - matrix[1][2]*matrix[2][0])
            + matrix[0][2]*(matrix[1][0]*matrix[2][1] - matrix[1][1]*matrix[2][0]);
    }

    // OUTPUT
    printf("\nMatrix Types:\n");

    if(square)
        printf("Square Matrix\n");
    else
        printf("Rectangular Matrix\n");

    if(zero)
        printf("Zero / Null Matrix\n");

    if(identity)
        printf("Identity Matrix\n");

    if(diagonal)
        printf("Diagonal Matrix\n");

    if(scalar)
        printf("Scalar Matrix\n");

    if(upper)
        printf("Upper Triangular Matrix\n");

    if(lower)
        printf("Lower Triangular Matrix\n");

    if(symmetric)
        printf("Symmetric Matrix\n");

    if(skew)
        printf("Skew-Symmetric Matrix\n");

    if(square) {
        if(rows == 2 || rows == 3) {
            if(det == 0)
                printf("Singular Matrix\n");
            else
                printf("Non-Singular Matrix\n");
        }
    }

    if(rowMatrix)
        printf("Row Matrix\n");

    if(columnMatrix)
        printf("Column Matrix\n");

    return 0;
}
