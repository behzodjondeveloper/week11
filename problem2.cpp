#include <iostream>
using namespace std;


double sumMajorDiagonal(double m[][100], int n) {
    double sum = 0;
    for (int i = 0; i < n; i++) {
        sum += m[i][i];
    }
    return sum;
}

int main() {
    int n;
    cout << "Enter number of rows: ";
    cin >> n;

    double m[100][100];

    cout << "Enter the matrix elements:" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> m[i][j];
        }
    }

    cout << "Sum of major diagonal = " << sumMajorDiagonal(m, n) << endl;

    return 0;
}
