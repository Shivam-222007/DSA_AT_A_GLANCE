/*
Problem: Count numbers with unique digits
LeetCode: 357
Difficulty: Medium
Topic: Dynamic Programming
Pattern: Digit dp

Approach:
As the constraints are too high -> here we will think about digit dp
Build the number digit by digit
we will convert the integer n -> to string s

for digit dp we need four states for this probelms

idx -> current position in the string

tight -> has two values either 0 or 1 -> check for restriction on the selected digit
if tight 0 -> no restriction on digit selection you can select any digit from 0 to 9
if tight 1 -> restriction is there on digit selection you can select from 0 to s[idx] - '0' (i.e current idx value in the string)

zeroes --> whether number formation has started or not
It also has only two values -> 0 or 1
if zeroes == 1 -> number formation has not started yet the sitaution is like this 000___
if zeroes == 0 -> number formation has started eg 00120____

mask -> that will check whether the digit is repeated or not i a number -> will keep the track of unique digit

Important points 
if the tight once becomes 0 it always remains zero -> to ensure that we use and operator
int newtight = tight && (s[idx] - '0' == digit) 

if the zeroes once becomes 0 it always remains zero -> to ensure that we use and operator
int newzeroes = zeroes && (digit == 0)

Now we have two cases:
if(newzeroes) -> number formation has not started yet
//no need for checking the repeated digit constraint

else if(!newzeroes) -> number formation has started
//Now we have to check for the constraint
if(mask & (1 << digit)) -> repeated digit has occured hence skip this iteration
continue; -> this will not be the part of our answer as it has repeated digits

L = number of digits in the number
Time Complexity: O(L*2*2*1024)


Space Complexity: O(L) 
*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <cstring>
#include <unordered_set>
using namespace std;

class Solution {
public:
int dp[10][2][2][1024];
    int solve(string& s,int idx,int tight,int zeroes,int mask){
        if(idx >= s.length()){
            if(zeroes)
            return 0; //number has not formed yet

            return 1;
        }

        if(dp[idx][tight][zeroes][mask] != -1)
        return dp[idx][tight][zeroes][mask];

        int limit = tight ? s[idx]- '0' : 9;

        int ans = 0;

        for(int digit = 0 ; digit <= limit ; digit++){
            int newtight = tight && (s[idx] - '0' == digit);
            int newzeroes = zeroes && (digit == 0);
            int newmask = mask;

            if(newzeroes){
                //number formation has not started yet
                ans += solve(s,idx+1,newtight,newzeroes,newmask);
            }
            else{
                //number formation has started

                if(mask & (1 << digit))
                continue; //repeated digits --> skip this we only want number with unique digits

                newmask |= (1 << digit);

                ans += solve(s,idx+1,newtight,newzeroes,newmask);
            }
        }
        return dp[idx][tight][zeroes][mask]  = ans;
    }

    int countNumbersWithUniqueDigits(int n) {
        //using digit dp concept -> as the constraint are high
        //dp states -> idx tight leading zeroes mask(for unique digit)
        int num = pow(10,n) - 1;
        string s = to_string(num);
        memset(dp,-1,sizeof(dp));
        return solve(s,0,1,1,0) + 1;//string idx tight zeroes mask
    }
};
