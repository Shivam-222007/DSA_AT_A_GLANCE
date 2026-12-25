/*
Problem: Longest Increasing Subsequence
LeetCode: 300
Difficulty: Medium
Topic: Dynamic Programming
Pattern: Take / Skip DP (LIS)

Approach:
Top-down memoization using two states:
1. idx  - current index
2. prev - index of previously selected element

At every index, we have two choices:

1. Skip the current element.
2. Take the current element if:
   - No previous element was selected, OR
   - nums[idx] > nums[prev].

Recurrence:
dp[idx][prev+1] = max(skip, take)

Time Complexity: O(n^2)
Space Complexity: O(n^2) + O(n) recursion stack
*/


#include <iostream>
#include <vector>
#include <algorithm>
#include <cstring>
using namespace std;


class Solution {
public:
    int dp[2501][2501];

    int solve(vector<int>& nums, int idx, int prev) {

        // Base case
        if (idx >= nums.size())
            return 0;

        if (dp[idx][prev + 1] != -1)
            return dp[idx][prev + 1];

        // Skip current element
        int skip = solve(nums, idx + 1, prev);

        // Take current element
        int take = 0;

        if (prev == -1 || nums[idx] > nums[prev]) {
            take = 1 + solve(nums, idx + 1, idx);
        }

        return dp[idx][prev + 1] = max(take, skip);
    }

    int lengthOfLIS(vector<int>& nums) {

        memset(dp, -1, sizeof(dp));

        return solve(nums, 0, -1);
    }
};
