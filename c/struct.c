#include <stdio.h>

struct Student {
    int rollNo;
    char name[20];
};

int main() {
    int n, i = 0;

    printf("Tell me how many students: ");
    scanf("%d", &n);

    struct Student s[n];

    while (i != n) {
        printf("Tell me roll no: ");
        scanf("%d", &s[i].rollNo);

        getchar();

        printf("Tell me your name: ");
        fgets(s[i].name, 20, stdin);

        i++;
    }

    i = 0;

    while (i != n) {
        printf("%d\n", s[i].rollNo);
        printf("%s\n", s[i].name);
        i++;
    }
}