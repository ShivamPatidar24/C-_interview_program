#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter size of square matrix: ";
    cin >> n;

    int a[50][50];
    cout << "Enter elements of matrix:" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
        }
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout <<  a[i][j] << " ";
        }
        cout << endl;
    }
    cout << "Diagonal Addition Result: ";
    for (int i = 0; i < n; i++) {
        int left = a[i][i];
        int right = a[i][n - i - 1];
        cout << left + right << " ";
    }
    cout << endl;

    return 0;
}
