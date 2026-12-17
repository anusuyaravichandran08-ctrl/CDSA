#include<stdio.h>
void p(int n)
{
    if (n>10)
        return;
    printf("%d\n",n);
    p(n+1);
}
int main(void)
{
    p(1);
    return 0;
    
}
