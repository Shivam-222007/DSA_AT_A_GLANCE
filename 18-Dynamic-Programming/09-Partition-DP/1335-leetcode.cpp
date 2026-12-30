#include <iostream>
#include <vector>
#include <algorithm>
#include <cstring>
using namespace std;

class Solution {
public:
int dp[301][11];
    int solve(vector<int>& nums,int idx,int d){
        int n = nums.size();
        //base case
        if(idx >= n)
        return 0;

        if(dp[idx][d] != -1)
        return dp[idx][d];

        if(d == 1){
            int mx = INT_MIN;
            for(int i = idx ; i < n;i++){
                mx = max(mx,nums[i]);
            }
            return dp[idx][d] = mx;
        }

        int mx = INT_MIN;
        int ans = INT_MAX;
        for(int i = idx ; i <= (n-d) ;i++){
            mx = max(mx,nums[i]);
            ans = min(ans,mx + solve(nums,i+1,d-1));
        }
        return dp[idx][d] = ans;
    }

    int minDifficulty(vector<int>& jobDifficulty, int d) {
        //partition dp -> MCM
        memset(dp,-1,sizeof(dp));
        int ans = solve(jobDifficulty,0,d); //array idx number of days
        return ans == INT_MAX ? -1 : ans;
        //You have to finish at least one task every day -> all days should be utilised

    }
};