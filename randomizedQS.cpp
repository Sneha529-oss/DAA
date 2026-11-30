
#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;

int partition(int a[], int first, int last)
{
    int pivot = a[last];
    int i = first - 1;

    for(int j = first; j < last; j++){
        if(a[j] <= pivot)
        {
            i++;
            swap(a[i], a[j]);
        }
    }
    swap(a[i + 1], a[last]);
    return i + 1;
}

int randomizedPartition(int a[], int first, int last)
{
    int randomIndex = first + rand() % (last - first + 1);

    swap(a[randomIndex], a[last]);

    return partition(a, first, last);
}

void randomizedQuickSort(int a[], int first, int last)
{
    if(first < last)
    {
        int pivotIndex = randomizedPartition(a, first, last);

        randomizedQuickSort(a, first, pivotIndex - 1);
        randomizedQuickSort(a, pivotIndex + 1, last);
    }
}

int main()
{
    int n, a[100];

    srand(time(0));

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter array elements: ";

    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    randomizedQuickSort(a, 0, n - 1);

    cout << "\nSorted Array: ";

    for(int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }

    return 0;
}