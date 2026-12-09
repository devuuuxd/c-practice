#include <stdio.h>
int lcm(int big , int small){
    int factor=1;
    for(int i=1;i<=big; i++){
        if(big%i==0 && small%i==0){
            factor*=i;
        }
    }
    return factor;
}
int main(){
    int a,b;
    printf("Tell me numbers: ");
    scanf("%d%d",&a,&b);
    if(a>b){
      printf("LCM is %d",lcm(a,b));
    }
    else {
    printf("LCM is %d",lcm(b,a));
    }
}