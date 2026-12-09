#include <stdio.h>
int main( ){
    int n;
    printf("Tell me a number: ");
    scanf("%d",&n);
    int rev=0;
    for(int i=n; n>0;i--){
        rev=rev*10+n%10;
        n=n/10;
        // 234%10 = 4 
        // 40 +3 = 43
        // 234 /10 = 23
    }
    printf("%d",rev);
}