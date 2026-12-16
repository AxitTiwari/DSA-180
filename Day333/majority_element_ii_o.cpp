#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        
        int ele1, ele2;
        int cnt1 = 0, cnt2 = 0;
        for (int num : nums) {

            if (cnt1 == 0 && num != ele2) {
                cnt1 = 1;
                ele1 = num;
            }
            else if (cnt2 == 0 && num != ele1) {
                cnt2 = 1;
                ele2 = num;
            }
            else if (ele1 == num) {
                cnt1++;
            }
            else if (ele2 == num) {
                cnt2++;
            }
            else {
                cnt1--;
                cnt2--;
            }
        }

        cnt1 = 0, cnt2 = 0;
        for (int num : nums) {
            if (num == ele1) cnt1++;

            if (num == ele2) cnt2++;
        }

        if (cnt1 > nums.size()/3 && cnt2 > nums.size()/3) 
            return {ele1, ele2};
        else if (cnt1 > nums.size()/3)
            return {ele1};
        else if (cnt2 > nums.size()/3) 
            return {ele2};
        return {};
    }
};