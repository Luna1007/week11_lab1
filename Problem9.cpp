#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    vector<int> numbers(n);
    cout << "Enter " << n << " numbers:\n";
    for (int i = 0; i < n; i++) {
        cin >> numbers[i];
    }

    vector<int> positiveNumbers;
    for (int num : numbers) {
        if (num > 0) {
            positiveNumbers.push_back(num);
        }
    }

    sort(positiveNumbers.begin(), positiveNumbers.end());

    cout << "\nSorted positive numbers:\n";
    for (int num : positiveNumbers) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}
