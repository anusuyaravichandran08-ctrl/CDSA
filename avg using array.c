 #include <stdio.h>
int main() {
    int a[5] ={10,20,30,40,50};
    int i,m=0;
    float avg;
    for (i=0;i<5;i++) {
        m=m+a[i];
    }
        avg=m/5;
        printf("Average =%.2f\n",avg);
    
    return 0;
}
