#include <iostream>
using namespace std;

int findMax(const int arr[][100], int n, int m) {
    int maxVal = arr[0][0];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (arr[i][j] > maxVal) {
                maxVal = arr[i][j];
            }
        }
    }

    return maxVal;
}

int main() {
    int n, m;
    cout << "Enter the number of rows: ";
    cin >> n;
    cout << "Enter the number of columns: ";
    cin >> m;

    int arr[100][100];
    cout << "Enter the elements of the matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> arr[i][j];
        }
    }

    int maxElement = findMax(arr, n, m);
    cout << "The maximum element in the matrix is: " << maxElement << endl;

    return 0;
}
