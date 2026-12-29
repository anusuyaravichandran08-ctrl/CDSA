#include <stdio.h>
#define N 10
int q[N],f=0,r=-1;
void enqueue(int x){
    if(r==N-1){
        printf("Overflow\n");
        return ;
    }
    q[++r]=x;
}
void display(){
    int i;
    if(f>r){
        printf("Empty\n");
        return;
    }
    for(i=f;i<=r;i++)
        printf("%d ",q[i]);
    printf("\n");
}
int main(){
    display();
    enqueue(10); enqueue(20);enqueue(30);
    printf("Peek: %d\n",q[f]);
    display();
    return 0;
}
