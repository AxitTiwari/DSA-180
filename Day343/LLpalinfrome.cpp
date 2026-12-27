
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
    ListNode * reverseLL(ListNode * start){
        ListNode *prev = NULL;
        ListNode *curr = start;

        while(curr!=NULL){
            ListNode *next = curr->next;
            curr -> next = prev;
            prev = curr;
            curr = next;
        }

        return prev;
    }

    bool isPalindrome(ListNode* head) {
        ListNode * mid;
        ListNode * turtle = head;
        ListNode * hare = head;

        while(hare!=NULL && hare->next != NULL){
            turtle = turtle->next;
            hare = hare->next->next;
        }

        if(hare == NULL){
            mid = turtle;
        }
        else{
            mid = turtle->next;
        }

        mid = reverseLL(mid);

        turtle = head;

        while(mid!=NULL){
            if(turtle->val != mid->val) return false;
            turtle = turtle->next;
            mid = mid->next;
        }

        return true;
    }
};