/*
Problem: Count of integers
LeetCode: 2719
Difficulty: hard
Topic: dynamic programming
Pattern: digit dp

Approach:
As the constraints are too high -> here we will think about digit dp
Build the number digit by digit
store the allowed digit in a globally declared set
for digit dp we need three states for this probelms

idx -> current position in the string

tight -> has two values either 0 or 1 -> check for restriction on the selected digit
if tight 0 -> no restriction on digit selection you can select any digit from 0 to 9
if tight 1 -> restriction is there on digit selection you can select from 0 to s[idx] - '0' (i.e current idx value in the string)

//we don't need leading zeroes here as -> 1 <= min_sum <= max_sum <= 400
zeroes --> whether number formation has started or not
It also has only two values -> 0 or 1
if zeroes == 1 -> number formation has not started yet the sitaution is like this 000___
if zeroes == 0 -> number formation has started eg 00120____

//digitsum -> is the third state

Important points 
if the tight once becomes 0 it always remains zero -> to ensure that we use and operator
int newtight = tight && (s[idx] - '0' == digit) 

if the zeroes once becomes 0 it always remains zero -> to ensure that we use and operator
int newzeroes = zeroes && (digit == 0)

//base case
if(dsum >= mini && dsum <= maxi)
return 1;

s -> maximum digit sum
Time Complexity: O(n * 2 * (s + 1)) -> O(n*s)
Space Complexity: O(n*s) 
*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <cstring>
#include <unordered_set>
using namespace std;

class Solution {
public:
int mini,maxi;
int m = 1e9 + 7;
int dp[24][2][401];
    int solve(string& s,int idx,int tight,int dsum){
        if(idx >= s.length()){
            if(dsum >= mini && dsum <= maxi)
            return 1;

            return 0;
        }

        if(dsum > maxi)
        return 0;

        if(dp[idx][tight][dsum] != -1)
        return dp[idx][tight][dsum];

        int limit = tight ? s[idx] - '0' : 9;
        int ans = 0;

        for(int digit = 0 ; digit <= limit ; digit++){
            int newtight = tight && (s[idx]-'0' == digit);
            int newsum = dsum + digit;

            ans = (ans + solve(s,idx+1,newtight,newsum)) % m;
        }
        return dp[idx][tight][dsum] = ans;
    }

    void subtractOne(string& s){
        int i = s.length() - 1;
        
        while(s[i] == '0'){
            s[i] ='9';
            i--;
        }
        s[i]--;

    }

    int count(string num1, string num2, int min_sum, int max_sum) {
        //We will use digit dp here -> leading zeroes are not required here as 1 <= min_sum <= max_sum <= 400

        mini = min_sum;
        maxi = max_sum;

       
        memset(dp,-1,sizeof(dp));
        subtractOne(num1);
        int left = solve(num1,0,1,0); //string idx digitsum


        memset(dp,-1,sizeof(dp));
        int right = solve(num2,0,1,0); //string idx digitsum

        return (right - left + m)%m;


    }
};
