#include<stdio.h>
int main(){
    //GETA;B;
    int r1,r2,c1,c2;
    
    scanf("%d %d",&r1,&c1);
    int MatrixA[r1][c1];
    for(int i = 0; i < r1; i++)
        for(int j = 0; j < c1; j++){
            scanf("%d",&MatrixA[i][j]);
        }
    scanf("%d %d",&r2,&c2);
    int MatrixB[r2][c2];
    for(int i = 0;i < r2; i++)
        for(int j = 0; j < c2 ; j++){
            scanf("%d",&MatrixB[i][j]);
        }

    //ERROR
    if(r2 != c1){printf("Error: %d != %d",c1,r2);return 0;}

    //GET MatrixR
    int MatrixR[r1][c2];
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            MatrixR[i][j] = 0;
        }
    }
    //Clear;
    for(int i = 0; i < r1; i++)
        for(int j = 0; j < c2 ; j++){
            for(int k = 0; k < c1; k++)
                MatrixR[i][j] += MatrixA[i][k] * MatrixB[k][j];
        }

    //PRINT
    printf("%d %d\n",r1,c2);
    for(int i = 0;i < r1; i++){
        for(int j = 0,is_first = 1 ; j < c2; j++){
            if(is_first){is_first = 0;printf("%d",MatrixR[i][j]);}
            else printf(" %d",MatrixR[i][j]);
        }
        printf("\n");
    }

    
    return 0;
}