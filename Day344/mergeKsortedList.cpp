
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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        
        ListNode* dummy = new ListNode();
        ListNode* cur = dummy;

        // vector<ListNode*> heads;
        bool running = true;
        while (running) {

            int idx = -1;
            int mini = INT_MAX;
            for (int i = 0; i < lists.size(); i++) {

                ListNode* list = lists[i];

                if (list and list->val < mini) {
                    mini = list->val;
                    idx = i;
                }
            }

            if (idx == -1) running = false; 

            cur->next = idx == -1 ? nullptr : lists[idx];
            cur = cur->next;

            if (idx != -1 and lists[idx]) lists[idx] = lists[idx]->next;
        }
        return dummy->next;
    }
};