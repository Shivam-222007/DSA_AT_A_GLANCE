/*
Problem: House Robber
LeetCode: 198
Difficulty: Medium
Topic: Dynamic Programming
Pattern: Take / Skip DP with constraint on take

Approach:
Top-down memoization using one state:
1. idx  - current index


At every index, we have two choices:

1. Skip the current element. -> idx + 1
2. Take the current element
but if we take the current element we cannot rob the adjacent house -> so we have to move 
to -> idx + 2


Recurrence:
dp[idx] = max(skip, take)

Time Complexity: O(n)
Space Complexity: O(n) recursion stack
*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <cstring>
using namespace std;



class Solution {
public:
int dp[101];
    int solve(vector<int>& nums,int idx){
        //base case
        if(idx >= nums.size())
        return 0;

        if(dp[idx] != -1)
        return dp[idx];

        int skip = solve(nums,idx+1);

        int take = nums[idx] + solve(nums,idx+2);

        return dp[idx] =  max(take,skip);
    }

    int rob(vector<int>& nums) {
        memset(dp,-1,sizeof(dp));
        return solve(nums,0);  
    }
};