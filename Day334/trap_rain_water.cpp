#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int trap(vector<int>& height) {
        
        int left_max, right_max, total;
        left_max = right_max = total = 0;
        int l = 0,  r = height.size() - 1;
        while (l < r) {

            if (height[l] <= height[r]) {

                if (height[l] < left_max) {
                    total += left_max - height[l];
                }
                else left_max = height[l];

                l++;
            }
            else {
                if (height[r] < right_max) {
                    total += right_max - height[r];
                }
                else right_max = height[r];

                r--;
            }
        }
        return total;
    }
};