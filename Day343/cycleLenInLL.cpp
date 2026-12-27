
#include <bits/stdc++.h>
using namespace std;

class Node {
 public:
    int data;
    Node *next;
    Node(int x) {
        data = x;
        next = nullptr;
    }
};

class Solution {
  public:
    int lengthOfLoop(Node *head) {
        // code here
        
        Node* startOfLoop = detectCycle(head);
        
        if (startOfLoop == nullptr) return 0;
        
        Node* tmp = startOfLoop;
        int res = 1;
        while (tmp->next != startOfLoop) {
            res++;
            tmp = tmp->next;
        }
        return res;
        
    }
private:
    Node *detectCycle(Node *head) {

        Node* slow = head;
        Node* fast = head;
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