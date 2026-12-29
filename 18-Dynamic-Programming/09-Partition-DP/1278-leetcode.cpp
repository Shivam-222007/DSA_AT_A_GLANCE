#include <iostream>
#include <vector>
#include <algorithm>
#include <cstring>
using namespace std;

class Solution {
public:
int dp[101][101];
    int mismatch(string& s){
        if(s.length() == 1)
        return 0;

        int i = 0;
        int j = s.length() - 1;
        int cnt = 0;

        while(i < j){
            if(s[i] != s[j])
            cnt++;

            i++;
            j--;
        }
        return cnt;
    }

    int solve(string& s,int idx,int k){
        int n = s.length();
        if(idx >= n)
        return 0;

        if(dp[idx][k] != -1)
        return dp[idx][k];

        if(k == 1){
            string s1 = s.substr(idx,n - idx);
            int cnt = mismatch(s1);
            return dp[idx][k] =  cnt;
        }

        int ans = INT_MAX;
        for(int i = idx ; i <= (n - k) ;i++){
            string s1 = s.substr(idx,i-idx+1);

            int required = mismatch(s1);
            ans = min(ans,required + solve(s,i+1,k-1));
        }
        return dp[idx][k] = ans;
    }

    int palindromePartition(string s, int k) {
        memset(dp,-1,sizeof(dp));
       return solve(s,0,k); 
    }
};