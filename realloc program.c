#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int *a=malloc(2*sizeof *a);
    if(a==NULL)
        return 1;
    a[0]=1; a[1]=2;
    int *t=realloc(a,4 * sizeof *a);
    if(t==NULL)
    {
        free(a);    
        return 0;     
    }
    for(int i=0;i<4;i++)
        printf("%d\n",a[i]);
    free(a);
    return 0;
}  
