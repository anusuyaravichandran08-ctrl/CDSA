#include <stdio.h>
void sub(int a, int b);
int main()
{
    sub(100,20);
    sub(20,7);
    return 0;
}
void sub(int a, int b)
{
    int sub= a +b;
    printf("sub = %d\n",sub);
}
    
