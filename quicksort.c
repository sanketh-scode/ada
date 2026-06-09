#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int partition(int a[], int low, int high)
{
    int pivot = a[low];
    int i = low + 1;
    int j = high;
    int temp;

    while (1)
    {
        while (i <= high && a[i] <= pivot)
            i++;

        while (a[j] > pivot)
            j--;

        if (i < j)
        {
            temp = a[i];
            a[i] = a[j];
            a[j] = temp;
        }
        else
            break;
    }

    temp = a[low];
    a[low] = a[j];
    a[j] = temp;

    return j;
}

void quickSort(int a[], int low, int high)
{
    if (low < high)
    {
        int mid = partition(a, low, high);

        quickSort(a, low, mid - 1);
        quickSort(a, mid + 1, high);
    }
}

 int main()
{
    int a[50000], n, i;
    clock_t start, end;

    printf("Enter number of elements: ");
    scanf("%d", &n);  

    for(i = 0; i < n; i++)
    {
        a[i] = rand() % 1000;
    }

    start = clock();
    quickSort(a,0,n-1);
    end = clock();

    printf("\nSorted Array:\n");

    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    printf("\n\nTime taken = %lf seconds\n",
           (double)(end - start) / CLOCKS_PER_SEC);

    return 0;
}