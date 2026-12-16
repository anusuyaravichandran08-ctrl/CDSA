#include <stdio.h>
int add(int a,int b);
int main(){
    int sum;
    sum=add(10,20);
    printf("sum = %d\n",sum);
    return 0;
}
int add(int a, int b)
{
    return a + b;
}
