#include <iostream>
#include <vector>
#include <algorithm>
#include <cstring>
using namespace std;

class Solution {
public:
int dp[501];
    int solve(vector<int>& nums,int idx,int k){
        int n = nums.size();
        //base case
        if(idx >= n)
        return 0;

        if(dp[idx] != -1)
        return dp[idx];

        int mx = INT_MIN;
        int sum = 0;
        int ans = INT_MIN;
        
        for(int i = idx ; i < min(n,idx+k);i++){
            mx = max(mx,nums[i]);
            sum = mx * (i - idx + 1);

            ans = max(ans,sum + solve(nums,i+1,k));
        }
        return dp[idx] = ans;
    }

    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        memset(dp,-1,sizeof(dp));
        return solve(arr,0,k); //array idx maximum length of the subarray(allowed)
    }
};