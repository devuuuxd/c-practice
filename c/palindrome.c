#include <stdio.h>
int main() {
    int n,rev=0,org;
    printf("Tell me a number: ");
    scanf("%d",&n);
    org = n;
    for(int i=n; n>0; i--){
        rev = rev*10 + n%10;
        n = n/10;
    }
    if (rev == org){
        printf("Palindrome");
    }
    else{
        printf("Not Palindrome");
    }
}