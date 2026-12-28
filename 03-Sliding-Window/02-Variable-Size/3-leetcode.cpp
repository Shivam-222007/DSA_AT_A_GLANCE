/*
Problem: longest substring without repeating characters
LeetCode: 3
Difficulty: medium
Topic: Sliding Window
Pattern: variable window Size + frequency map 


Approach:
Use a variable sliding window and a frequency map to keep track of characters in the current window.
Expand the window by moving the right pointer and update the frequency map.
If a character is repeated, shrink the window from the left until there are no duplicates.
Keep track of the maximum length of the substring without repeating characters.

Time Complexity: O(n)
Space Complexity: O(n)
*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <cstring>
#include <unordered_set>
using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        //sliding window + frequency map
        int ans = 0;
        int n = s.length();
        unordered_map<char,int> freq;

        int l = 0;
        for(int r = 0 ; r < n ; r++){
            freq[s[r]]++;

            while(freq[s[r]] > 1){
                freq[s[l]]--;
                l++;
            }

            ans = max(ans,r-l+1);
        }
        return ans;
    }
};