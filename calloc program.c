#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int *a = calloc(4,sizeof *a);
    if(a == NULL)
        return 1;
    a[3] = 5;
    for(int i = 0;i < 4;i++)
        printf("%d\n",a[i]);
    free(a);
    return 0;
} 
