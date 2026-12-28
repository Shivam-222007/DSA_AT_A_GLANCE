/*
Problem: longest repeating character replacement
LeetCode: 424
Difficulty: medium
Topic: Sliding Window
Pattern: variable window Size + set


Approach:
We want to find the lenght of longest substring -> so from here got a idea of sliding window and constraint are high too.
You can perform this operation at most k times. -> by this line got the idea of variable sliding window and no of changes(k) while be our checking constraint in the window

We want the window should have all the same characters and we can atmost apply k changes.

Suppose if we have to check for only one letter for eg A then it would be very easy -> just like max consecutive III(LC 1004)
but here there can we multiple options -> so we will use set to store all the alphabet which are present in the string and check for every possible alphabet replacement -> and return the longest length from there

Check the length of the longest substring containing the same letter -> by fixing all the alphabets present in the string one by one

After you fixed the alphabet -> then use simple sliding window
expand the window until changes <= k and shrink the window when changes > k

if(prev != s[r]) -> changes++
 

Time Complexity: O(26*n)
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
    int characterReplacement(string s, int k) {
        // variable sliding window

        // try for every character present in the string
        unordered_set<char> st;
        for (char c : s) {
            st.insert(c);
        }
        int ans = 0;
        int n = s.length();

        for (char c : st) {
            char prev = c;
            int l = 0;
            int changes = 0;

            for (int r = 0; r < n; r++) {
                if (prev != s[r])
                    changes++;

                while (changes > k) {
                    if (prev != s[l])
                        changes--;

                    l++;
                }

                ans = max(ans, r - l + 1);
            }
        }
        return ans;
    }
};