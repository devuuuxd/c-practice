#include <stdio.h>
int main() {
    int n;
    printf("Tell me length of arr: ");
    scanf("%d",&n);

    int arr[n];

    for(int i=0; i<n; i++){
        printf("Tell me element for %d: ",i+1);
        scanf("%d",&arr[i]);
    }

    int arr2[n];
    for(int i=0; i<n; i++){
        arr2[i] = arr[i];
    }
    for(int i=0; i<n/2; i++){
        int temp = arr2[n-1-i];
        arr2[n-1-i] = arr2[i];
        arr2[i] = temp;
    }
    for(int i=0; i<n; i++){
        printf("%d\t",arr2[i]);
    }
}