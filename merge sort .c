#include <stdio.h>

void merge(int a[], int l, int m, int r)
{
    int i, j, k;
    int b[100];

    i = l;
    j = m + 1;
    k = l;

    while(i <= m && j <= r)
    {
        if(a[i] < a[j])
            b[k++] = a[i++];
        else
            b[k++] = a[j++];
    }

    while(i <= m)
        b[k++] = a[i++];

    while(j <= r)
        b[k++] = a[j++];

    for(i = l; i <= r; i++)
        a[i] = b[i];
}

void mergeSort(int a[], int l, int r)
{
    if(l < r)
    {
        int m = (l + r) / 2;

        mergeSort(a, l, m);
        mergeSort(a, m+1, r);

        merge(a, l, m, r);
    }
}

int main()
{
    int a[5] = {5, 3, 4, 1, 2};
    int i;

    mergeSort(a, 0, 4);

    printf("Sorted array: ");
    for(i = 0; i < 5; i++)
        printf("%d ", a[i]);

    return 0;
}
