#include <stdio.h>

int main(){
    int A[3][3][3];
    int i,j,k,r,c;

    printf("Enter 27 elements:\n");

    for(i=0;i<3;i++)
        for(j=0;j<3;j++)
            for(k=0;k<3;k++)
                scanf("%d",&A[i][j][k]);

    for(i=0;i<3;i++){
        for(j=i+1;j<3;j++){
            int same=1;

            for( r=0;r<3;r++){
                for( c=0;c<3;c++){
                    if(A[i][r][c] != A[j][r][c]){
                        same=0;
                        break;
                    }
                }
            }

            if(same)
                printf("Layer %d and Layer %d are IDENTICAL\n",i+1,j+1);
            else
                printf("Layer %d and Layer %d are DIFFERENT\n",i+1,j+1);
        }
    }

    return 0;
}
