#include <stdio.h>
int main(){
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if (i%2==0 && j%2==0){
                printf("O ");
            }
            else{
                printf("E ");
            }
        }
        printf("\n");
    }
