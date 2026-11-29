#include <iostream>
#include <vector>
using namespace std;

int minSubarraySum(const vector<int>& arr) {
    int n = arr.size();
    int best = arr[0];                 // a subarray must have at least one element

    for (int start = 0; start < n; start++) {
        int sum = 0;                   // running sum for subarrays starting at 'start'
        for (int end = start; end < n; end++) {
            sum += arr[end];           // extend by one element (no recomputation)
            if (sum < best) {
                best = sum;
            }
        }
    }
    return best;
}

int main() {
    cout << minSubarraySum({3, -4, 2, -3, 5}) << endl;         // -5
    cout << minSubarraySum({1, 2, 3}) << endl;                 // 1
    cout << minSubarraySum({-1, -2, -3}) << endl;              // -6
    cout << minSubarraySum({5}) << endl;                       // 5
    cout << minSubarraySum({4, -1, -2, 1, -5, 3}) << endl;     // -7
    return 0;
}

