#include <iostream>
#include <vector>
#include <algorithm>
#include <cstring>
using namespace std;

class Solution {
public:
int dp[1001][51];
    int solve(vector<int>& nums,int idx,int k){
        int n = nums.size();
        if(idx >= n)
        return 0;

        if(dp[idx][k] != -1)
        return dp[idx][k];

        if(k == 1){
            int sum = 0;
            for(int i = idx ; i < n ;i++){
                sum += nums[i];
            }
            return dp[idx][k] = sum;
        }

        int sum_val = INT_MIN;
        int ans = INT_MAX;
        int sum = 0;
        for(int i = idx ; i <= (n - k) ;i++){
            sum += nums[i];
            
            //minimized largest sum of the split.
            sum_val = max(sum,solve(nums,i+1,k-1));
            ans = min(ans,sum_val);
        }
        return dp[idx][k] = ans;
    }

    int splitArray(vector<int>& nums, int k) {
        memset(dp,-1,sizeof(dp));
        return solve(nums,0,k);
    }
};