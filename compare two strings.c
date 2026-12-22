#include<stdio.h>
#include<string.h>
int main() {
    char s1[80],s2[70],result;
    scanf("%s%s",s1,s2);
    result= strcmp(s1,s2);
    if(result == 0) {
        printf("Both strings are equal");
    }
    else 
        printf("Both strings are not equal");
    return 0;
}
