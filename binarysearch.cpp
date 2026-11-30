#include<iostream>
using namespace std;

void binarySearch(int a[], int n, int key){
    int low = 0, high = n - 1;
    int comparisons =0 ; //variable for comparisons count
    
    while (low <= high) {
        int mid = low + (high - low) / 2;
        comparisons++;

        cout << "Comparing " << key << " with " << a[mid] << endl;
        
        if (a[mid] == key){
            cout << "Key found at index: " << mid << endl;
            cout << "Number of comparisons made: " << comparisons << endl;
            return; // Key found at index mid
        }
        else if (a[mid] < key){
            cout<<key<<" is greater, so search in right half"<<endl;
            low = mid + 1; // Search in the right half
        }
        else{
            cout<<key<<" is smaller, so search in left half"<<endl;
            high = mid - 1; // Search in the left half
        }
    }
    cout << "Key not found in the array." << endl;
    cout << "Number of comparisons made: " << comparisons << endl;

    return; // Key not found
}

int main() {
    int n, a[100], key;
    cout << "Enter number of elements in the array: ";
    cin >> n;

    cout << "Enter elements of the array (in sorted order): ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    cout << "Enter the key to search: ";
    cin >> key;

    binarySearch(a, n, key);

    return 0;
}