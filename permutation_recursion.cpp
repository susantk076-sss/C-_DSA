#include <iostream>
#include <vector>
using namespace std;

void permute(vector<int> &arr, int index) {
    // Base case: when index reaches end → print permutation
    if (index == arr.size()) {
        for (int x : arr)
            cout << x << " ";
        cout << endl;
        return;
    }

    // Recursive case
    for (int i = index; i < arr.size(); i++) {
        swap(arr[index], arr[i]);      // choose
        permute(arr, index + 1);       // explore
        swap(arr[index], arr[i]);      // un-choose (backtrack)
    }
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    cout << "\nAll permutations:\n";
    permute(arr, 0);

    return 0;
}