#include <stdio.h>

int main() {
    int A[3][3][3];
    int i,j,k;
    int total=0;

    printf("Enter 27 elements:\n");

    for(i=0;i<3;i++)
        for(j=0;j<3;j++)
            for(k=0;k<3;k++)
                scanf("%d",&A[i][j][k]);

    for(i=0;i<3;i++){
        int layerSum=0;
        printf("\nLayer %d:\n",i+1);

        for(j=0;j<3;j++){
            for(k=0;k<3;k++){
                printf("%d ",A[i][j][k]);
                layerSum+=A[i][j][k];
                total+=A[i][j][k];
            }
            printf("\n");
        }
        printf("Layer %d Sum = %d\n",i+1,layerSum);
    }

    printf("\nOverall Sum = %d\n",total);

    return 0;
}
