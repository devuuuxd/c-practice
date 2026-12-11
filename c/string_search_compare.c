#include <stdio.h>
#include <string.h>

int main()
{
    char n = 20, s1[n], s2[n],s3[n];
    printf("String 1:");
    fgets(s1, n, stdin);
    printf("String 2:");
    fgets(s2, n, stdin);
    for (int i = 0; i < n; i++)
    {
        if (s1[i] == 'a')
        {
            printf("First occurance of a is at %d", i + 1);
            break;
        }
    }
    if (strstr(s1, s2) != NULL)
    {
        printf("\nSubstring exist");
    }
    else
    {
        printf("\nSubstring doesnt exist");
    }
    int len1=strlen(s1);
    int len2=strlen(s2);
    if(len1>len2){
        printf("\nString 1 is bigger");
    }
    else if(len1<len2){
        printf("\nString 2 is bigger");
    }
    else{
        printf("\nSame length");
        strcpy(s3,s1);
    }

}