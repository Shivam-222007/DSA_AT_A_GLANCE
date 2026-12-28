/*
Problem: max consecutive ones III
LeetCode: 1004
Difficulty: medium
Topic: Sliding Window
Pattern: variable window Size


Approach:
use flipcnt to keep track of the number of zeros in the current window.
if the number of zeros in the current window is greater than k -> shrink the window from the left until the number of zeros in the current window is less than or equal to k.
keep track of the maximum length of the window.

Time Complexity: O(n)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <cstring>
#include <unordered_set>
using namespace std;

class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        //variable sliding window
        int ans = 0;
        int flipcnt = 0;
        int l = 0;
        int n = nums.size();

        for(int r = 0 ; r < n ; r++){
            if(nums[r] == 0)
            flipcnt++;

            while(flipcnt > k){
                if(nums[l] == 0)
                flipcnt--;

                l++;
            }

            ans = max(ans,r-l+1);
        }
        return ans;
    }
};