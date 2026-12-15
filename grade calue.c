#include <stdio.h>

int main() {
    int n;
    scanf("%d",&n);
    if(n>90)
        printf("Grade A ,Pass ");
    else if(n>75)
        printf("Grade B,Pass");
    else if(n>50)
        printf("Grade C,Pass");
    else
        printf("Fail");
    return 0;
}
