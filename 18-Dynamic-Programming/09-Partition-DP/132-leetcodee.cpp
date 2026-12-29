#include <iostream>
#include <vector>
#include <algorithm>
#include <cstring>
using namespace std;

class Solution {
public:
    int dp[2001];

    // Will give TLE -> TC -> O(N^3)
    //  bool ispalindrome(string& s){
    //      int i = 0;
    //      int j = s.length() - 1;

    //     while(i < j){
    //         if(s[i] != s[j])
    //         return false;

    //         i++;
    //         j--;
    //     }
    //     return true;
    // }

    int solve(string& s, int idx,vector<vector<bool>>& pal) {
        // base case
        if (idx >= s.length())
            return 0;

        if (dp[idx] != -1)
            return dp[idx];

        int cuts = INT_MAX;
        for (int i = idx; i < s.length(); i++) {

            if (pal[idx][i]) {
                int choices;
                if (i == s.length() - 1)
                    choices = 0;
                else
                    choices = 1;

                cuts = min(cuts, choices + solve(s, i + 1,pal));
            }
        }
        return dp[idx] = cuts;
    }

    int minCut(string s) {
        // Using palindromic precomputations -> to avoid TLE
        // Instead of repeatedly checking whether a substring is a palindrome,
        // calculate the answer for every possible substring beforehand and
        // store it.

        // This technique is called Palindrome Precomputation using 2D Dynamic
        // Programming.
        int n = s.length();

        vector<vector<bool>> pal(n,vector<bool>(n,false));

        //starting idx
        for(int i = n - 1 ; i >= 0 ;i--){

            pal[i][i] = true; //single element is always palindrome

            for(int j = i + 1 ; j < n ;j++){
                if(s[i] == s[j]){
                    //when first and last characters matches

                    //if length of substring is 2 then it is sure that they will be palindorme for eg aa bb cc ee zz 
                    if(j - i == 1){
                    pal[i][j] = true;
                    }
                    //if length three or more(general case)
                    else{
                    pal[i][j] = pal[i+1][j-1];
                    }
                     //if the first and last characters matches then if the inner substring is palindrome then this string will be too otherwise not
                }
            }
        }

        memset(dp, -1, sizeof(dp));
        return solve(s,0,pal);
    }
};