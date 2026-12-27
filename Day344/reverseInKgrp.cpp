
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
    ListNode* reverseKGroup(ListNode* head, int k) {

        if (!head) return nullptr;
        
        int len = k;
        ListNode* cur = head;
        while (cur and len > 1) {
            cur = cur->next;
            len -= 1;
        }

        if (cur == nullptr and len >= 1) return head;

        ListNode* next = cur ? cur->next: nullptr;
        if (cur) cur->next = nullptr;
        ListNode* new_head = reverseList(head);
        head->next = reverseKGroup(next, k);
        return new_head;
    }
private:
    ListNode* reverseList(ListNode* head) {

        ListNode* cur = head;
        ListNode* prev = nullptr;
        while (cur) {
            ListNode* next = cur->next;
            cur->next = prev;
            prev = cur;
            cur = next;
        }
        return prev;
    }
};