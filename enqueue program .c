#include <stdio.h>
#define N 10
int q[N],f=0,r=-1;
void enqueue(int x){
    if(r==N-1){ printf("Overflow\n");  return;}
    q[++r]=x;
        
}
void display() {
    int i;
    if(f>r){ printf("Empty\n"); return ;}
    for(i=f;i<=r;i++) printf("%d ",q[i]);
    printf("\n");
}
void dequeue(){
    if(f>r){ printf("Underflow\n"); return ; }
    printf("Removed %d\n",q[f++]);
} 
int isEmpty() {
    return f>r;
} 
int isFull() {
    return r==N-1;
}
void peek() {
    if(isEmpty()) printf("Empty\n");
    else printf("Front = %d\n",q[f]);
}
int main() {
    enqueue(10);enqueue (20);enqueue(30);
    display();peek();
    dequeue();display();
    printf("Empty=%d Full=%d\n",isEmpty(),isFull());
    return 0;
}
