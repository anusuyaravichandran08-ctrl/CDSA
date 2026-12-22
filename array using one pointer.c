#include <stdio.h>
int main (void){
    int a[5] = {30,51,72,95,10};
    int sum = 0,big = a[0],small = a[0];
    for(int *p = a;p < a + 5;p++){
        sum += *p;
        if(*p > big) big = *p;
        if(*p < small) small = *p;
    }
    printf("%d %d %d\n",sum,big,small);
    return 0;
}
