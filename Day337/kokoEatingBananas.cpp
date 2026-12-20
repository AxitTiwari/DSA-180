#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        
        int res = INT_MAX;
        int l = 1;
        int r = get_max(piles);
        while (l <= r) {

            int m = l + (r - l) / 2;

            if (possible(piles, m, h)) {
                res = m;
                r = m - 1;
            }

            else l = m + 1;
        }
        return res;
    }
private:
    int get_max(vector<int>& piles) {
        int res = INT_MIN;
        for (int pile : piles) {
            res = max(res, pile);
        }
        return res;
    }

    bool possible (vector<int>& piles, int speed, int h) {

        for (int pile : piles) {

            if (pile < speed) h--;
            else {

                h = h - pile / speed;
                h = pile % speed > 0 ? h - 1 : h;
            }
        }
        if (h < 0) return false;
        return true;
    }
};