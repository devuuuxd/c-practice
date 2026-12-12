#include <stdio.h>
int main()
{
    FILE *fileptr;
    fileptr = fopen("fil.txt", "r");
    char first_5[100];
    while(fgets(first_5,100,fileptr))
    {
        printf("%s", first_5);}
    fclose(fileptr);
}

//done read,write,open,close (commits check) :D!