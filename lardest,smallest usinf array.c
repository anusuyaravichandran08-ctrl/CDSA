 #include <stdio.h>
int main() {
    int a[5] ={10,20,30,40,50};
    int i,max,min;
    max=a[0];
    min=a[0];
    for (i=1;i<5;i++) {
        if(a[i]>max) max=a[i];
        if(a[i]<min)min=a[i];
    }
        
        printf("Largest =%d,Smallest = %d",max,min);
    
    return 0;
}
