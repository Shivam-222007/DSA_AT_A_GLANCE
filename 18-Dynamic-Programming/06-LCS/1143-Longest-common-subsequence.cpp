/*
Problem: Longest Common Subsequence
LeetCode: 1143
Difficulty: Medium
Topic: Dynamic Programming
Pattern: Take / Skip DP (LCS)

Approach:
Top-down memoization using two states:
1. i - starting index of string1
2. j - starting index of string2

At every index, we have two choices:

//if character matches -> then len increase by 1 and both the pointers move
i.e i++ j++
else
we have two choice
either move i -> i + 1
or move j -> j + 1

Recurrence:
dp[i][j] = max({take,skip1,skip2})

Time Complexity: O(n^2)
Space Complexity: O(n^2) + O(n) recursion stack
*/

#include <iostream>
#include<string>
#include <vector>
#include <algorithm>
#include <cstring>
using namespace std;


class Solution {
public:
int dp[1001][1001];
    int solve(string& s1,string& s2,int i,int j){
        //base case
        if(i >= s1.length() || j >= s2.length())
        return 0;

        if(dp[i][j] != -1)
        return dp[i][j];

        int take = 0;
        int skip1 = 0;
        int skip2 = 0;

        if(s1[i] == s2[j]){
            take = 1 + solve(s1,s2,i+1,j+1);
        }
        else{
            skip1 = solve(s1,s2,i+1,j);
            skip2 = solve(s1,s2,i,j+1);
        }

        return dp[i][j] = max({take,skip1,skip2});
    }

    int longestCommonSubsequence(string text1, string text2) {
        memset(dp,-1,sizeof(dp));
       return solve(text1,text2,0,0);
    }
};