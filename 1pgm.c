#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void selectionSort(int a[], int n);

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
    selectionSort(a, n);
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

void selectionSort(int a[], int n)
{
    int i, j, min, temp;

    for(i = 0; i < n - 1; i++)
    {
        min = i;

        for(j = i + 1; j < n; j++)
        {
            if(a[j] < a[min])
                min = j;
        }

        temp = a[i];
        a[i] = a[min];
        a[min] = temp;
    }
}