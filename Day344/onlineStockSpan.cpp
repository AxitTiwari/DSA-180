#include <bits/stdc++.h>
using namespace std;

class StockSpanner {
public:
    stack<int> s;
    map<int, int> mapp;
    StockSpanner() {
    
    }
    
    int next(int price) {
        
        int res = 1;
        while (!s.empty() and price >= s.top()) {
            res += mapp[s.top()];
            s.pop();
        }

        s.push(price);
        mapp[price] = res;
        return res;
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */