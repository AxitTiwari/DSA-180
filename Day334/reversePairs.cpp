#include <bits/stdc++.h>
using namespace std;

int cnt = 0;

void count_pair(vector<int>& arr, int left, int mid, int right) {

    int high = mid + 1;
    for (int i = left; i <= mid; i++) {

        while (high <= right && arr[i] > 1LL * 2 * arr[high]) high++;

        cnt = cnt + (high - (mid + 1));
    }
}

void merge(vector<int>& arr, int left, int mid, int right) {
                         
    int n1 = mid - left + 1;
    int n2 = right - mid;

    vector<int> L(n1), R(n2);

    for (int i = 0; i < n1; i++)
        L[i] = arr[left + i];
    for (int j = 0; j < n2; j++)
        R[j] = arr[mid + 1 + j];

    int i = 0, j = 0;
    int k = left;

    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            arr[k] = L[i];
            i++;
        }
        else {
            arr[k] = R[j];
            j++;
        }
        k++;
    }

    while (i < n1) {
        arr[k] = L[i];
        i++;
        k++;
    }

    while (j < n2) {
        arr[k] = R[j];
        j++;
        k++;
    }
}

void mergeSort(vector<int>& arr, int left, int right){
    
    if (left >= right)
        return;

    int mid = left + (right - left) / 2;
    mergeSort(arr, left, mid);
    mergeSort(arr, mid + 1, right);
    count_pair(arr, left, mid, right);
    merge(arr, left, mid, right);
}

class Solution {
public:
    int reversePairs(vector<int>& nums) {
        
        cnt = 0;
        mergeSort(nums, 0, nums.size()-1);
        return cnt;
    }
};