/*
Problem: bag of tokens
LeetCode: 948
Difficulty: Medium
Topic: Greedy
Pattern: Greedy + two pointers

Approach:
sort the array first -> O(nlogn)
then use greedy thought process
//for face up -> we want the smallest element which will reduce our power and add score
of +1
//for face down -> we want the largest element so that our power can be maximised and score - 1
//so we will use two pointers for this 

//for face up -> move i -> i++ and store the best ans possible
//for face down -> move j -> j--
//if both of this condition fails then break -> because then no token can further perfrom face up
and face down


Time Complexity: O(nlogn)
Space Complexity: O(1) 
*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <cstring>
using namespace std;


class Solution {
public:
    int bagOfTokensScore(vector<int>& tokens, int power) {
        sort(tokens.begin(), tokens.end());
        int ans = 0;
        int score = 0;

        int n = tokens.size();

        int i = 0;
        int j = n - 1;
        //two pointers + greedy
        while( i <= j){
            if(power >= tokens[i]){
                //face up
                power -= tokens[i];
                score++;
                ans = max(ans,score);
                i++;
            }
            else if(score >= 1){
                //face down
                power += tokens[j];
                score--;
                j--;
            }
            else{
                break;
            }
        }
        return ans;
    }
};