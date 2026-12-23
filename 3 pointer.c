#include<stdio.h>
int main(void) {
    int x=10;
    int *p=&x;
    int **pp=&p;
    int ***ppp=&pp;
    printf("%d %d %d %d\n",x,*p,*pp,***ppp);
    ***ppp=50;
    printf("%d\n",x);
    return 0;
}
