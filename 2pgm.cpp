#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

const int MAX = 1000;

int partition(int a[], int low, int high)
{
    int key = a[low];
    int i = low;
    int j = high + 1;
    int temp;

    while (i <= j)
    {
        do
        {
            i++;
        } while (i <= high && key >= a[i]);

        do
        {
            j--;
        } while (key < a[j]);

        if (i < j)
        {
            temp = a[i];
            a[i] = a[j];
            a[j] = temp;
        }
    }

    temp = a[low];
    a[low] = a[j];
    a[j] = temp;

    return j;
}

void qs(int a[], int low, int high)
{
    int mid;

    if (low < high)
    {
        mid = partition(a, low, high);

        qs(a, low, mid - 1);
        qs(a, mid + 1, high);
    }
}

int main()
{
    int a[MAX], n, i;
    clock_t start, end;

    cout << "Enter the number of elements: ";
    cin >> n;

    for (i = 0; i < n; i++)
    {
        a[i] = rand() % 1000;
    }

    cout << "\nArray before sorting:\n";
    for (i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }

    start = clock();

    qs(a, 0, n - 1);

    end = clock();

    cout << "\n\nArray after sorting:\n";
    for (i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }

    cout << "\n\nTime taken = "
         << (double)(end - start) / CLOCKS_PER_SEC
         << " seconds";

    return 0;
}