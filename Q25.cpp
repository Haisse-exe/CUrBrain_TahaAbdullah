#include <iostream>
#include <vector>
#include <utility>
#include <cstdlib>
using namespace std;

pair<int, int> closestPairToTarget(const vector<int>& temps, int target) {
    int left = 0;
    int right = temps.size() - 1;

    // Start with the first candidate pair
    pair<int, int> best = {temps[left], temps[right]};
    int bestDiff = abs(temps[left] + temps[right] - target);

    while (left < right) {
        int sum = temps[left] + temps[right];
        int diff = abs(sum - target);

        if (diff < bestDiff) {
            bestDiff = diff;
            best = {temps[left], temps[right]};
        }

        if (sum == target) {
            break;                     // exact match, can't do better
        } else if (sum < target) {
            left++;                    // sum too small: move left pointer up
        } else {
            right--;                   // sum too big: move right pointer down
        }
    }
    return best;                       // left value comes first in the array
}

int main() {
    auto p1 = closestPairToTarget({10, 22, 28, 29, 30, 40}, 54);
    cout << "(" << p1.first << ", " << p1.second << ")" << endl;   // (22, 30)

    auto p2 = closestPairToTarget({1, 3, 5, 9}, 8);
    cout << "(" << p2.first << ", " << p2.second << ")" << endl;   // (3, 5)

    auto p3 = closestPairToTarget({1, 2}, 100);
    cout << "(" << p3.first << ", " << p3.second << ")" << endl;   // (1, 2)

    auto p4 = closestPairToTarget({-4, -1, 2, 6}, 3);
    cout << "(" << p4.first << ", " << p4.second << ")" << endl;   // (-4, 6)

    auto p5 = closestPairToTarget({10, 20, 30}, 5);
    cout << "(" << p5.first << ", " << p5.second << ")" << endl;   // (10, 20)
    return 0;
}

