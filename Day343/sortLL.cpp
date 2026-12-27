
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
    ListNode* sortList(ListNode* head) {

        if (!head or !head->next) return head;
        
        ListNode* left = head;
        ListNode* right = getMid(head);

        ListNode* tmp = right->next;
        right->next = nullptr;
        right = tmp;

        left = sortList(left);
        right = sortList(right);
        return merge(left, right);
    }
private:
    ListNode* getMid(ListNode* head) {

        ListNode* slow = head;
        ListNode* fast = head->next;
        while (fast and fast->next) {
            slow = slow->next;
            fast = fast->next->next;
        }
        return slow;
    }

    ListNode* merge(ListNode* left, ListNode* right) {

        ListNode* dummy = new ListNode();
        ListNode* cur = dummy;
        while (left and right) {
            
            if (left->val < right->val) {
                cur->next = left;
                left = left->next;
            }
            else {
                cur->next = right;
                right = right->next;
            }
            cur = cur->next;
        }

        if (left) cur->next = left;

        if (right) cur->next = right;
        return dummy->next;
    }
};