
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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        
        ListNode* ahead = head;
        while (n > 0) {
            ahead = ahead->next;
            n--;
        }

        ListNode* cur = head;
        ListNode* prev = nullptr;
        while (ahead) {
            prev = cur;
            cur = cur->next;
            ahead = ahead->next;
        }

        if (prev) prev->next = cur->next;
        else {
            if (head) head = head->next;
        };
        return head;
    }
};