#include <stdio.h>
#define MAX 5
int stack[MAX], top=-1;
void push(int x){
    if (top==MAX-1) {
        printf("Stack Overflow: %d\n",x);
    }
    stack[++top]=x;
    printf("Pushed %d\n",x);
}
int main(void){
    int n,x;
    if(scanf("%d",&n)!=1) return 0;
    for(int i=0;i<n;i++){
        if(scanf("%d",&x)!=1) return 1;
        push (x);
    }
    return 0;
    
}
