#include <stdio.h>
int main(){
    int mat[3][3];
    for(int i=0; i<3;i++){
        for(int j=0;j<3;j++){
            printf("Tell me value for(%d,%d): ",i,j);
            scanf("%d",&mat[i][j]);
        }
    }
    for(int i=0;i<3;i++){
        int max=mat[i][0];
        int min=mat[i][0];
        for(int j=0;j<3;j++){
            if(mat[i][j]>max){
                max=mat[i][j];
            }
            if(mat[i][j]<min){
                min=mat[i][j];
            }
        }
        
    }
}