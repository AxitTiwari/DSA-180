#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    int kthElement(vector<int> &a, vector<int> &b, int k) {
        // code here
        int n1 = a.size();
        int n2 = b.size();

        if (n1 > n2) return kthElement(b, a, k);

        int low = max(0, k-n2), high = min(k, n1);
        while (low <= high) {

            int mid1 = low + (high - low) / 2;
            int mid2 = k - mid1;

            int l1 = mid1 > 0 ? a[mid1-1] : INT_MIN;
            int l2 = mid2 > 0 ? b[mid2-1] : INT_MIN;

            int r1 = mid1 >= a.size() ? INT_MAX : a[mid1];
            int r2 = mid2 >= b.size() ? INT_MAX : b[mid2];

            if (l1 <= r2 && l2 <= r1) {
                
                return max(l1, l2);
            }

            // **imp
            if (l1 > r2) high = mid1 - 1;
            else low = mid1 + 1;
        }
        return -1;
    }
};