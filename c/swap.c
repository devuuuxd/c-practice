#include <stdio.h>
void swap(int *m,int *n){
    int temp;
    temp=*m;
    *m=*n;
    *n=temp;
}

int main( ){
    int m,n;
    printf("Tell me a number: ");
    scanf("%d",&n);
    printf("Tell me a number: ");
    scanf("%d",&m);
    printf("Old Values are: %d, %d\n",m,n);
    swap(&m,&n);
    printf("New Values are: %d, %d",m,n);
}