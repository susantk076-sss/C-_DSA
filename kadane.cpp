#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int kadane(vector<int>& arr) {
    int maxSoFar = INT_MIN;
    int currentSum = 0;

    for (int x : arr) {
        currentSum += x;
        if (currentSum > maxSoFar)
            maxSoFar = currentSum;

        if (currentSum < 0)
            currentSum = 0;
    }
    return maxSoFar;
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    int result = kadane(arr);
    cout << "Maximum subarray sum = " << result << endl;
    return 0;
}
