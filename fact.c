#include <stdio.h>

int main() {
    int i,n,fact=1;
        
    scanf("%d",&n);
    for(i=1;i<=10;i++)
        printf("%d x %d = %d\n",i,n,i*n);
    
    
    for(i=1;i<=n;++i)
        

        {
          fact=fact*i ; 
        }
    printf("Factorial=%d\n",fact);
    return 0;
} 
