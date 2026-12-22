#include<stdio.h>
#include<string.h>
int main() {
    char s1[80],s2[70];
    scanf("%s%s",s1,s2);
    strcat(s1,s2);
    printf("concatenation = %s",s1);
    return 0;
}
