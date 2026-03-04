#include <stdio.h>

int main() {
    int A[3][3], transpose[3][3];
    int cofactor[3][3], adjoint[3][3];
    int i, j;

    printf("Enter 3x3 matrix:\n");
    for(i=0;i<3;i++)
        for(j=0;j<3;j++)
            scanf("%d",&A[i][j]);

    printf("\nOriginal Matrix:\n");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++)
            printf("%d ",A[i][j]);
        printf("\n");
    }

    // Transpose
    for(i=0;i<3;i++)
        for(j=0;j<3;j++)
            transpose[j][i]=A[i][j];

    printf("\nTranspose:\n");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++)
            printf("%d ",transpose[i][j]);
        printf("\n");
    }

    // Determinant
    int det =
        A[0][0]*(A[1][1]*A[2][2] - A[1][2]*A[2][1])
      - A[0][1]*(A[1][0]*A[2][2] - A[1][2]*A[2][0])
      + A[0][2]*(A[1][0]*A[2][1] - A[1][1]*A[2][0]);

    printf("\nDeterminant = %d\n",det);

    // Cofactor Matrix
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            int minor[2][2], r=0,c=0;

            for(int x=0;x<3;x++){
                if(x==i) continue;
                c=0;
                for(int y=0;y<3;y++){
                    if(y==j) continue;
                    minor[r][c]=A[x][y];
                    c++;
                }
                r++;
            }

            int minor_det = minor[0][0]*minor[1][1] - minor[0][1]*minor[1][0];
            cofactor[i][j] = ((i+j)%2==0 ? 1 : -1) * minor_det;
        }
    }

    printf("\nCofactor Matrix:\n");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++)
            printf("%d ",cofactor[i][j]);
        printf("\n");
    }

    // Adjoint = transpose of cofactor
    for(i=0;i<3;i++)
        for(j=0;j<3;j++)
            adjoint[j][i] = cofactor[i][j];

    printf("\nAdjoint Matrix:\n");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++)
            printf("%d ",adjoint[i][j]);
        printf("\n");
    }

    // Inverse
    if(det==0){
        printf("\nInverse does not exist (Singular Matrix)\n");
    } else {
        printf("\nInverse Matrix:\n");
        for(i=0;i<3;i++){
            for(j=0;j<3;j++)
                printf("%.2f ", (float)adjoint[i][j]/det);
            printf("\n");
        }
    }

    return 0;
}
