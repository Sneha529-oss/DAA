#include <iostream>
using namespace std;

int main() {
    int A[2][2] = {
        {1, 2},
        {3, 4}
    };

    int B[2][2] = {
        {5, 6},
        {7, 8}
    };

    int a = A[0][0];
    int b = A[0][1];
    int c = A[1][0];
    int d = A[1][1];

    int e = B[0][0];
    int f = B[0][1];
    int g = B[1][0];
    int h = B[1][1];

    // Seven intermediate products
    int M1 = (a + d) * (e + h);
    int M2 = (c + d) * e;
    int M3 = a * (f - h);
    int M4 = d * (g - e);
    int M5 = (a + b) * h;
    int M6 = (c - a) * (e + f);
    int M7 = (b - d) * (g + h);

    // Elements of the resultant matrix
    int C11 = M1 + M4 - M5 + M7;
    int C12 = M3 + M5;
    int C21 = M2 + M4;
    int C22 = M1 - M2 + M3 + M6;

    int C[2][2] = {
        {C11, C12},
        {C21, C22}
    };

    cout << "Seven Intermediate Products:" << endl;
    cout << "M1 = " << M1 << endl;
    cout << "M2 = " << M2 << endl;
    cout << "M3 = " << M3 << endl;
    cout << "M4 = " << M4 << endl;
    cout << "M5 = " << M5 << endl;
    cout << "M6 = " << M6 << endl;
    cout << "M7 = " << M7 << endl;

    cout << "\nResultant Matrix:" << endl;
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            cout << C[i][j] << " ";
        }
        cout << endl;
    }

    cout << "\nStrassen Multiplications = 7" << endl;
    cout << "Standard Multiplications = 8" << endl;
    return 0;
}