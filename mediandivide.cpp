#include <iostream>
#include <algorithm> // For max and min

using namespace std;

// Helper function to find the median of a subarray starting at index 's' of length 'n'
double getMedian(int a[], int s, int n) {
    if (n % 2 == 0) {
        return (a[s + n / 2 - 1] + a[s + n / 2]) / 2.0;
    }
    return a[s + n / 2];
}

// Recursive divide-and-conquer function to find the median of two sorted arrays
double findMedian(int a[], int b[], int s1, int s2, int n) {
    // Base case 1: Each subarray has 1 element
    if (n == 1) {
        return (a[s1] + b[s2]) / 2.0;
    }

    // Base case 2: Each subarray has 2 elements
    if (n == 2) {
        return (max(a[s1], b[s2]) + min(a[s1 + 1], b[s2 + 1])) / 2.0;
    }

    double m1 = getMedian(a, s1, n);
    double m2 = getMedian(b, s2, n);

    // If both medians are equal, return either one
    if (m1 == m2) {
        return m1;
    }

    // If m1 < m2, median lies in right half of 'a' and left half of 'b'
    if (m1 < m2) {
        if (n % 2 == 0) {
            return findMedian(a, b, s1 + n / 2 - 1, s2, n - n / 2 + 1);
        }
        return findMedian(a, b, s1 + n / 2, s2, n - n / 2);
    }
    // If m1 > m2, median lies in left half of 'a' and right half of 'b'
    else {
        if (n % 2 == 0) {
            return findMedian(a, b, s1, s2 + n / 2 - 1, n - n / 2 + 1);
        }
        return findMedian(a, b, s1, s2 + n / 2, n - n / 2);
    }
}

int main() {
    int a[] = {1, 3, 8, 9, 15};
    int b[] = {7, 11, 18, 19, 21};

    int n = sizeof(a) / sizeof(a[0]);

    cout << findMedian(a, b, 0, 0, n) << endl;

    return 0;
}