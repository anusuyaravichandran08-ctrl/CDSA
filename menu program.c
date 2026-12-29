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
void dequeue() {
    if(f>r) {
        printf("Underflow\n");
        return;
    }
    printf("Removed %d\n",q[f++]);
}
int main(){
    int ch=0,x;
    while (ch !=4){
        printf("1.Enq 2.Deq 3.Show 4.Exit: ");
        if(scanf("%d",&ch)!=1) 
            break;
        printf("\n");
        switch(ch){
            case 1: printf("Value: ");
                    if(scanf("%d",&x)==1)
                        enqueue(x);
            case 2: dequeue(); break;
            case 3: display();break;
            case 4: break;
            default: printf("Invalid\n");
                              
        }
    }
    return 0;
}
