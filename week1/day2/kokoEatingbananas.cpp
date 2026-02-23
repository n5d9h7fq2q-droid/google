#include <bits/stdc++.h>
using namespace std;

bool canFinish(const vector<int>& piles, int h, int speed) {
    long long hours = 0;
    for (int bananas : piles) {
        // ceil(bananas / speed)
        hours += (bananas + speed - 1) / speed;
        if (hours > h) return false;
    }
    return true;
}

int minEatingSpeed(vector<int>& piles, int h) {
    int low = 1;
    int high = *max_element(piles.begin(), piles.end());
    int answer = high;

    while (low <= high) {
        int midSpeed = low + (high - low) / 2;

        if (canFinish(piles, h, midSpeed)) {
            answer = midSpeed;      // possible, try smaller speed
            high = midSpeed - 1;
        } else {
            low = midSpeed + 1;     // too slow, increase speed
        }
    }
    return answer;
}

int main() {
    vector<int> piles = {3, 6, 7, 11};
    int h = 8;
    cout << minEatingSpeed(piles, h) << endl; // 4
    return 0;
}
