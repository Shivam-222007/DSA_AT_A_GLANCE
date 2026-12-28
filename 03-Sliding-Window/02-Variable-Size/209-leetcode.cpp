/*
Problem: minimum size subarray sum
LeetCode: 209
Difficulty: medium
Topic: Sliding Window
Pattern: variable window Size


Approach:
Use a variable sliding window and keep track of the sum of the current window.
Expand the window by moving the right pointer and adding the current element to the sum.
If the sum is greater than or equal to the target, shrink the window from the left until the sum is less than the target.
Keep track of the minimum length of the subarray that meets the condition.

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
    int minSubArrayLen(int target, vector<int>& nums) {
        //variable sliding window
        int n = nums.size();
        int ans = INT_MAX;

        int l = 0;
        int sum = 0;
        for(int r = 0 ; r < n ; r++){
           sum += nums[r];

           while(sum >= target){
            ans = min(ans,r-l+1);
            sum -= nums[l];
            l++;
           }

        }
        return ans == INT_MAX ? 0 : ans;
    }
};