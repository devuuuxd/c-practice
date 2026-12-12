#include <stdio.h>
int main(){
    FILE *fileptr;
    fileptr = fopen("fil.txt","w");
    char str[] = "hello bro how are you man\n wsg man ";
    fprintf(fileptr, str);
    fclose(fileptr);
}