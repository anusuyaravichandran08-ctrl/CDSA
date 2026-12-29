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
    enqueue(10);
    display();
    enqueue(20);
    display();
    enqueue(30);
    display();
    enqueue(40);
    display();
    enqueue(50);
    display();
    enqueue(60);
    display();
    enqueue(70);
    display();
    enqueue(80);
    display();
    enqueue(90);
    display();
    enqueue(100);
    display();
    return 0;
}
