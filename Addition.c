#include<stdio.h>
int main(){
    int r1,c1,r2,c2 , i,j,k;
    printf("Enter first matrix row and col:");
    scanf("%d %d",&r1,&c1);
    printf("Enter  second matrix row and col:");
    scanf("%d %d",&r2,&c2);
    if(c1 != r2){
        printf("Matrix multiplication is not Possible...");
        return 0;
    }

    int a[r1][c1], b[r2][c2] , result[r1][c1];
    printf("Enter the First matrix:");
    for(i=0;i<r1;i++){
        for(j=0;j<c1;j++){
            scanf("%d",&a[i][j]);
        }
    }
    printf("Enter the Second Matrix:");
    for(i=0;i<r2;i++){
        for(j=0;j<c2;j++){
            scanf("%d",&b[i][j]);
        }
    }
    for(i=0;i<r1;i++){
        for(j=0;j<c1;j++){
            for(k=0;k<c1;k++){
                result[i][j]+= a[i][k] * b[k][j];
            }
        }
    }
    for(i=0;i<r1;i++){
        for(j=0;j<c1;j++){
            printf("%d ",result[r1][c1]);
        }
        printf("/n");
    }


}