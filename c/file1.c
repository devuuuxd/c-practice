#include <stdio.h>
int main(){
    FILE *fileptr;
    fileptr = fopen("fil.txt","r");
    char first_5[6];
    fgets(first_5,6,fileptr);
    printf("%s",first_5);
    fclose(fileptr);
}