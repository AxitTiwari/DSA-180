#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        
        int p1 = m-1, p2 = n-1;
        int free_slot = nums1.size() - 1;
        while (p1 >= 0 || p2 >= 0) {

            if (p2 < 0) {
                nums1[free_slot] = nums1[p1];
                free_slot--;
                p1--;
                continue;
            }

            if (p1 < 0) {
                nums1[free_slot] = nums2[p2];
                free_slot--;
                p2--;
                continue;
            }

            if (nums1[p1] > nums2[p2]) {
                nums1[free_slot] = nums1[p1];
                p1--;
            }
            else {
                nums1[free_slot] = nums2[p2];
                p2--;
            }
            free_slot--;
        }
    }
};