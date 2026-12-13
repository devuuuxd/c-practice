#include <stdio.h>
#include <string.h>
int main(){
    char s1[100],s2[100];
    scanf("%s", s1);
    scanf("%s", s2);
    printf("First word length is %d\n",strlen(s1));
    if (strcmp(s1,s2)== 0){
        printf("Equal: True\n"); 
    } else {
        printf("Equal: False\n");
    }
    char s3[] = "-",s4[100];
    strcpy(s4,s1);
    strcat(s4,s3);
    strcat(s4,s2);
    printf("Joined word is: %s\n",s4);

}