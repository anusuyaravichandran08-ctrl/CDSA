include <stdio.h>

int main(void){
    int a,b,sum;
    int *p=&a,*q=&b;
    if(scanf("%d %d",p,q)!=2 )
        return 1;
        sum=*p+*q;
    printf("Sum = %d\n",sum);
    return 0;
}
