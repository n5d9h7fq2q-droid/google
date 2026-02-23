#include <bits/stdc++.h>
using namespace std;

bool canShip(const vector<int>& weights, int days, int capacity) {
    int usedDays = 1;
    int currentLoad = 0;

    for (int w : weights) {
        if (currentLoad + w <= capacity) {
            currentLoad += w;
        } else {
            usedDays++;
            currentLoad = w;
            if (usedDays > days) return false;
        }
    }
    return true;
}

int shipWithinDays(vector<int>& weights, int days) {
    int low = *max_element(weights.begin(), weights.end()); // at least max weight
    int high = accumulate(weights.begin(), weights.end(), 0); // at most sum
    int answer = high;

    while (low <= high) {
        int midCapacity = low + (high - low) / 2;

        if (canShip(weights, days, midCapacity)) {
            answer = midCapacity;      // possible, try smaller capacity
            high = midCapacity - 1;
        } else {
            low = midCapacity + 1;     // too small, increase capacity
        }
    }
    return answer;
}

int main() {
    vector<int> weights = {1,2,3,4,5,6,7,8,9,10};
    int days = 5;
    cout << shipWithinDays(weights, days) << endl; // 15
    return 0;
}
