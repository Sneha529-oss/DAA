#include <iostream>
using namespace std;

int partition(int a[], int first, int last)
{
    int pivot = a[last];
    int i = first - 1;

    for(int j = first; j < last; j++)
    {
        if(a[j] <= pivot)
        {
            i++;
            swap(a[i], a[j]);
        }
    }

    swap(a[i + 1], a[last]);

    return i + 1;
}

void quicksort(int a[], int first, int last)
{
    if(first < last)
    {
        int pivotIndex = partition(a, first, last);

        quicksort(a, first, pivotIndex - 1);
        quicksort(a, pivotIndex + 1, last);
    }
}

int main()
{
    int n, a[100];

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter array elements: ";
    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    quicksort(a, 0, n - 1);

    cout << "Sorted array: ";
    for(int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }

    return 0;
}