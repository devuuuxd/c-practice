#include <stdio.h>
int main(){
    FILE *fileptr;
    fileptr = fopen("fil.txt","w");
    fprintf(fileptr, "Heheheh first print");
    fclose(fileptr);
}