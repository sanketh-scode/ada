#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX 100

void mergesort(int a[], int low, int high);
void merge(int a[], int low, int mid, int high);

int a[MAX];

int main()
{
    int i, n;
    clock_t s, e;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("\nElements before sorting:\n");

    for(i = 0; i < n; i++)
    {
        a[i] = rand() % 1000;
        printf("%d\t", a[i]);
    }

    s = clock();

    mergesort(a, 0, n - 1);

    e = clock();

    printf("\n\nElements after sorting:\n");

    for(i = 0; i < n; i++)
    {
        printf("%d\t", a[i]);
    }

    printf("\n\nTime taken = %lf seconds\n",
           (double)(e - s) / CLOCKS_PER_SEC);

    return 0;
}

void mergesort(int a[], int low, int high)
{
    int mid;

    if(low < high)
    {
        mid = (low + high) / 2;

        mergesort(a, low, mid);
        mergesort(a, mid + 1, high);

        merge(a, low, mid, high);
    }
}

void merge(int a[], int low, int mid, int high)
{
    int i = low;
    int j = mid + 1;
    int k = low;
    int c[MAX];

    while(i <= mid && j <= high)
    {
        if(a[i] <= a[j])
            c[k++] = a[i++];
        else
            c[k++] = a[j++];
    }

    while(i <= mid)
        c[k++] = a[i++];

    while(j <= high)
        c[k++] = a[j++];

    for(i = low; i <= high; i++)
        a[i] = c[i];
}