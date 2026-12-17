#include<stdio.h>
void p(int n)
{
    if (n<1)
        return;
    printf("%d\n",n);
    p(n-2);
}
int main(void)
{
    p(20);
    return 0;
    
}
