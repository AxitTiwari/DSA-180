
#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
 };

class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {

        if (head == nullptr) return head;
        
        int len = 0;
        ListNode* cur = head;
        ListNode* tail = nullptr;
        while (cur) {
            tail = cur;
            cur = cur->next;
            len += 1;
        }

        k = k % len;

        if (k == 0) return head;

        ListNode* new_head = head;
        ListNode* prev = nullptr;
        for (int i = 0; i < len - k; i++) {
            prev = new_head;
            new_head = new_head->next;
        }

        prev->next = nullptr;
        tail->next = head;
        return new_head;
    }
};