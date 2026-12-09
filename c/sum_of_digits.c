#include <stdio.h> 
int main() {
    int n,sum=0;
    printf("Tell me a number ");
    scanf("%d",&n);
    for(int i=n;n>0;i--){
        sum+=n%10;
        n=n/10;
    }
    printf("Sum is %d",sum);
}