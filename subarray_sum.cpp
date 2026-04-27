#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    int n, k;
    cout << "Enter n and k: ";
    cin >> n >> k;

    int arr[100000];
    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    unordered_map<int, int> freq; 
    freq[0] = 1;   // prefix sum = 0 occurs once

    int prefixSum = 0;
    int countSubarrays = 0;

    for (int i = 0; i < n; i++) {
        prefixSum += arr[i];

        // Check if (prefixSum - k) exists
        if (freq.find(prefixSum - k) != freq.end()) {
            countSubarrays += freq[prefixSum - k];
        }

        // Store prefix sum frequency
        freq[prefixSum]++;
    }

    cout << "Number of subarrays with sum = " << k << " : " << countSubarrays << endl;

    return 0;
}