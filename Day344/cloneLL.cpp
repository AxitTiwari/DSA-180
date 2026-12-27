
#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};

class Solution {
public:
    Node* copyRandomList(Node* head) {

        if (!head) return head;

        Node* original = head;
        while (original) {

            Node* node = new Node(original->val);

            Node* originalNext = original->next;
            original->next = node;
            node->next = originalNext;
            original = originalNext;
        }

        
        original = head;
        while (original and original->next) {

            Node* copied = original->next;

            copied->random = original->random != nullptr ? original->random->next: nullptr;
            original = copied->next;
        }

        original = head;
        Node* copyHead = head->next;
        while (original and original->next) {

            Node* copied = original->next;
            original->next = copied->next;
            original = original->next;
            copied->next = original ? original->next : nullptr;
        }
        return copyHead;

    }
};