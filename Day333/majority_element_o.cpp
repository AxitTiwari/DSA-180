#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        
        // moore's voting algo
        int ele = -1, cnt = 0;
        for (int num : nums) {

            if (num == ele) {
                cnt++;
            }
            else if (cnt == 0){

                cnt = 1;
                ele = num;
            }
            else {
                cnt--;
            }
        }
        return ele;
    }
};