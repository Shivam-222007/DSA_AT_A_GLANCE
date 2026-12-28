/*
Problem: Permutation in String
LeetCode: 567
Difficulty: Medium
Topic: Sliding Window
Pattern: Fixed Sliding Window

Time Complexity: O(N + M)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <cstring>
#include <string>
#include <unordered_map>

using namespace std;

class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        unordered_map<char,int> mp1,mp2;
        vector<int> ans;

        if(p.length() > s.length())
        return {};

        int len = p.length();

        for(char c : p){
            mp1[c]++;
        }

        for(int i = 0 ; i < len ; i++){
            char c = s[i];
            mp2[c]++;
        }

        if(mp1 == mp2)
        ans.push_back(0);

        for(int i = len ; i < s.length() ;i++){
            char c = s[i];
            mp2[c]++;//incoming element
            mp2[s[i-len]]--; //outgoing element

            if(mp2[s[i-len]] == 0)
            mp2.erase(s[i-len]);

            if(mp1 == mp2)
            ans.push_back(i - len + 1);
        }
        return ans;
        
    }
};