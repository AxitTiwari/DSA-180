
#include <bits/stdc++.h>
using namespace std;

  class Node {
  public:
    int data;
    Node* next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
};

class Solution {
  public:
    Node* segregate(Node* head) {
        // code here
        
        Node* firstZero = nullptr;
        Node* firstOne = nullptr;
        Node* firstTwo = nullptr;
        
        Node* lastZero = nullptr;
        Node* lastOne = nullptr;
        Node* lastTwo = nullptr;
        
        Node* cur = head;
        while (cur) {
            
            Node* next = cur->next;
            cur->next = nullptr;
            
            if (cur->data == 0) {
                
                if (lastZero == nullptr) {
                    
                    if (firstZero == nullptr) firstZero = cur;
                    lastZero = cur;
                }
                else {
                    lastZero->next = cur;
                    lastZero = cur;
                }
                
            }
            else if (cur->data == 1) {
                if (lastOne == nullptr) {
                    
                    if (firstOne == nullptr) firstOne = cur;
                    lastOne = cur;
                }
                else {
                    lastOne->next = cur;
                    lastOne = cur;
                }
            }
            else {
                if (lastTwo == nullptr) {
                    
                    if (firstTwo == nullptr) firstTwo = cur;
                    lastTwo = cur;
                }
                else {
                    lastTwo->next = cur;
                    lastTwo = cur;
                }
            }
            cur = next;
        }
        
        if (firstZero) lastZero->next = firstOne ? firstOne : firstTwo;
        
        if (firstOne) lastOne->next = firstTwo;
        
        if (firstZero) return firstZero;
        if (firstOne) return firstOne;
        return firstTwo;
    }
};