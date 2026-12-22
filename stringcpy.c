#include<stdio.h>
#include<string.h>
int main() {
    char s1[80],s2[50];
    scanf("%s",s1);
    strcpy(s2,s1);
    printf("Original string : %s",s1);
    printf("\nanother string : %s",s2);
    return 0;
}
