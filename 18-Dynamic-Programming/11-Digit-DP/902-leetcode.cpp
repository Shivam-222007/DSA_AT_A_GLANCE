/*
Problem: Numbers at most N given digts set
LeetCode: 902
Difficulty: Hard
Topic: Dynamic Programming
Pattern: Digit dp

Approach:
As the constraints are too high -> here we will think about digit dp
Build the number digit by digit
we will convert the integer n -> to string s
store the allowed digit in a globally declared set
for digit dp we need three states for this probelms

idx -> current position in the string

tight -> has two values either 0 or 1 -> check for restriction on the selected digit
if tight 0 -> no restriction on digit selection you can select any digit from 0 to 9
if tight 1 -> restriction is there on digit selection you can select from 0 to s[idx] - '0' (i.e current idx value in the string)

zeroes --> whether number formation has started or not
It also has only two values -> 0 or 1
if zeroes == 1 -> number formation has not started yet the sitaution is like this 000___
if zeroes == 0 -> number formation has started eg 00120____

Important points 
if the tight once becomes 0 it always remains zero -> to ensure that we use and operator
int newtight = tight && (s[idx] - '0' == digit) 

if the zeroes once becomes 0 it always remains zero -> to ensure that we use and operator
int newzeroes = zeroes && (digit == 0)

Now we have two cases:
if(newzeroes) -> number formation has not started yet
//no need for checking the set constraint hass number formation has not started yet

else if(!newzeroes) -> number formation has started
//Now we have to check for the constraint
if(!st.count(digit)) ->  skip this digit has it is not allowed to use


Time Complexity: O(log n)
L-> number of digits in the string
TC -> O(L*2*2) = O(L)
L = log n
Space Complexity: O(log n) 
*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <cstring>
#include <unordered_set>
using namespace std;

class Solution {
public:
unordered_set<int> present;
int dp[11][2][2];
    int solve(string& s,int idx,int tight,int zeroes){
        if(idx >= s.length()){
            if(zeroes)
            return 0;//number has not formed yet

            return 1;
        }

        if(dp[idx][tight][zeroes] != -1)
        return dp[idx][tight][zeroes];

        int limit = tight ? s[idx]-'0' : 9;

        int ans = 0;

        for(int digit = 0 ; digit <= limit ; digit++){
            int newtight = tight && (s[idx] - '0' == digit);
            int newzeroes = zeroes && (digit == 0);
            

            if(newzeroes){
                //number formation has not started yet
                ans += solve(s,idx+1,newtight,newzeroes);
            }
            else{
                //number formation has started -> check for the constraint
                if(!present.count(digit))
                continue;
                //if the digit is not present in the set this implies we canot use it

                ans += solve(s,idx+1,newtight,newzeroes);
            }
        }
        return dp[idx][tight][zeroes] =  ans;
    }

    int atMostNGivenDigitSet(vector<string>& digits, int n) {
        string s = to_string(n);
        for(int i = 0 ; i < digits.size() ; i++){
            int num = digits[i][0] - '0';
            present.insert(num);
        }
        memset(dp,-1,sizeof(dp));

        return solve(s,0,1,1); //string idx tight zeroes
    }
};