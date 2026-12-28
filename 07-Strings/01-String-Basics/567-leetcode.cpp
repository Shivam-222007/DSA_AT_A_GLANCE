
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
    bool checkInclusion(string s1, string s2) {

        // Fixed-size sliding window
        int len = s1.length();

        if (len > s2.length())
            return false;

        unordered_map<char, int> mp1, mp2;

        for (char c : s1) {
            mp1[c]++;
        }

        // Build initial window
        for (int i = 0; i < len; i++) {
            mp2[s2[i]]++;
        }

        if (mp1 == mp2)
            return true;

        // Slide the window
        for (int i = len; i < s2.length(); i++) {

            // Add incoming character
            mp2[s2[i]]++;

            // Remove outgoing character
            mp2[s2[i - len]]--;

            if (mp2[s2[i - len]] == 0)
                mp2.erase(s2[i - len]);

            if (mp1 == mp2)
                return true;
        }

        return false;
    }
};
