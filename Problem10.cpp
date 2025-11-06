#include <iostream>
#include <vector>
using namespace std;

vector<int> findLocalMinima(const vector<int>& nums) {
    vector<int> result;

    for (int i = 1; i < nums.size() - 1; i++) {
        if (nums[i] < nums[i - 1] && nums[i] < nums[i + 1]) {
            result.push_back(nums[i]);
        }
    }

    return result;
}

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    vector<int> numbers(n);
    cout << "Enter " << n << " numbers:\n";
    for (int i = 0; i < n; i++) {
        cin >> numbers[i];
    }

    vector<int> minima = findLocalMinima(numbers);

    cout << "\nElements smaller than their adjacent neighbours:\n";
    if (minima.empty()) {
        cout << "None" << endl;
    } else {
        for (int num : minima) {
            cout << num << " ";
        }
        cout << endl;
    }

    return 0;
}

