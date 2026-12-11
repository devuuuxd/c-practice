#include <stdio.h>
int main(){
    int n,flag=1;
    printf("Tell me a number: ");
    scanf("%d",&n);
    for(int i=1; i<n/2; i++){
        if (i*i != n){
            flag=0;
        }
        else {
            printf("Perfect Square of %d is %d",n,i);
            flag=1;
        }
    }
    if(flag==0){
        printf("Not a perfect square");
    }
}