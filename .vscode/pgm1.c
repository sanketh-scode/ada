#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void selectionSort(int a[], int n);

int main()
{
    int n, i;
    int a[50000];
    clock_t start, end;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        a[i] = rand() % 1000;
    }

    printf("\nArray before sorting:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    start = clock();

    selectionSort(a, n);

    end = clock();

    printf("\n\nArray after sorting:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    double time_taken =
        ((double)(end - start)) / CLOCKS_PER_SEC;

    printf("\n\nTime taken = %lf seconds\n", time_taken);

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
            {
                min = j;
            }
        }

        if(min != i)
        {
            temp = a[i];
            a[i] = a[min];
            a[min] = temp;
        }
    }
}