#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int shortestSubarray(const vector<int>& arr, int target) {
    int n = arr.size();
    int best = INT_MAX;                // "no answer found yet"

    for (int start = 0; start < n; start++) {
        int sum = 0;
        for (int end = start; end < n; end++) {
            sum += arr[end];
            if (sum >= target) {
                int length = end - start + 1;
                if (length < best) {
                    best = length;
                }
                break;                 // stop extending from this start index
            }
        }
    }

    // If nothing qualified, return 0 (not -1, not n)
    return (best == INT_MAX) ? 0 : best;
}

int main() {
    cout << shortestSubarray({2, 3, 1, 2, 4, 3}, 7) << endl;   // 2
    cout << shortestSubarray({1, 1, 1}, 10) << endl;           // 0
    cout << shortestSubarray({5}, 5) << endl;                  // 1
    cout << shortestSubarray({1, 2, 3, 4, 5}, 11) << endl;     // 3
    cout << shortestSubarray({}, 3) << endl;                   // 0
    return 0;
}

