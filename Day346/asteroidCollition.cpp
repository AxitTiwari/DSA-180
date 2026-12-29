#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        
        stack<int> s;
        for (int asteroid : asteroids) {

            if (s.empty()) {
                s.push(asteroid);
                continue;
            }

            if (asteroid < 0) {

                while (!s.empty() and s.top() >= 0 and s.top() < -1 * asteroid) s.pop();

                if (!s.empty() and s.top() >= 0) {

                    if (s.top() == -1 * asteroid) {
                        s.pop();
                        continue;
                    }
                }

                if (s.empty() || (s.top() < 0)) s.push(asteroid);
            }
            else {

                s.push(asteroid);
            }
        }

        vector<int> res;
        while (!s.empty()) {
            res.push_back(s.top());
            s.pop();
        }

        reverse(res.begin(), res.end());
        return res;
    }
};