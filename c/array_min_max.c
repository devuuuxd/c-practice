#include <stdio.h>
int main() {
    int n;
    printf("Tell me length of arr: ");
    scanf("%d",&n);
    int arr[n-1];
    for(int i=0; i<=n-1;i++){
        printf("Tell me element for %d: ",i+1);
        scanf("%d",&arr[i]);
    }

    int max=arr[0],min=arr[0];
    for(int i=0; i<=n-1;i++){
        if(arr[i]>max){
            max = arr[i];
        }
        if(min>arr[i]){
            min = arr[i];
        }
    }
    printf("The largest element in the arr is %d and the smallest is %d",max,min);
}
