#include <stdio.h>
int facto(int n){
    if (n==0){
        return 1;
    }
    return n*facto(n-1);
}
int main() {
    int n;
    printf("Tell me a number: ");
    scanf("%d",&n);
    int fact = facto(n);
    printf("%d",fact);

}