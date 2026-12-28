/*
Problem: binary subarrays with sum
LeetCode: 930
Difficulty: Medium
Topic: Sliding Window
Pattern: Exactly(k) = atmost(k) - atmost(k-1);

Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <cstring>
#include <string>
#include <unordered_map>

using namespace std;

class Solution {
public:

    int atmost(vector<int>& nums,int goal){

        if(goal < 0)
        return 0;
        
        int l =0;
        int ans = 0;
        int sum = 0;

        for(int r = 0 ; r < nums.size() ;r++){
            sum += nums[r];

            while(sum > goal){
                sum -= nums[l];
                l++;
            }

            ans += (r-l+1);
        }
        return ans;
    }

    int numSubarraysWithSum(vector<int>& nums, int goal) {
       //exactly k = atmost(k) - atmost(k-1)
       return atmost(nums,goal) - atmost(nums,goal-1); 
    }
};