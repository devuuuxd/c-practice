#include <stdio.h> 
int main() {
    int n,count=0;
    printf("Tell me a number ");
    scanf("%d",&n);
    for(int i=n;n>0;i--){
        count++;
        n=n/10;
    }
    printf("Count is %d",count);
}