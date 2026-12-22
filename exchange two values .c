#include <stdio.h>
void swap(int *x,int *y) {
    int t=*x;
    *x=*y;
    *y=t;
}
int main(void){
    int a,b;
    if(scanf("%d %d",&a,&b)!=2 )
        return 1;
        swap(&a,&b);
    printf("a= %d , b=%d\n",a,b);
    return 0;
}
