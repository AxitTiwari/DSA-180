
#include <bits/stdc++.h>
using namespace std;

 struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
 };

class Solution {
public:
    ListNode *detectCycle(ListNode *head) {
        
        ListNode* slow = head;
        ListNode* fast = head;
        while (fast and fast->next) {
            slow = slow->next;
            fast = fast->next->next;

            if (fast == slow) break;
        }

        if (fast == nullptr or fast->next == nullptr) return nullptr;

        int pos = 0;
        fast = head;
        while (slow != fast) {
            slow = slow->next;
            fast = fast->next;

            pos += 1;
        }
        return slow;
    }
};