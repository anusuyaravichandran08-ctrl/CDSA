#include <stdio.h>
#include <stdlib.h>
int main(void)
{
    int n;
    if(scanf("%d",&n)!=1||n<=0)
        return 1;
    int *a=malloc(n * sizeof *a);
    if(a==NULL)
        return 1;
    for(int i=0;i<n;i++){
        a[i]=(i+1)*10;
        printf("%d\n",a[i]);
    }
    free(a);
    a=NULL;
    return 0;
}
