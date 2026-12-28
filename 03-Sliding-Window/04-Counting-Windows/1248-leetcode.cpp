/*
Problem: count number of nice subarrays
LeetCode: 1248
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

    int atmost(vector<int>& nums,int k){
        int l = 0;
        int ans = 0;
        int oddcnt = 0;

        for(int r = 0 ; r < nums.size() ; r++){
            if(nums[r] % 2 != 0)
            oddcnt++;

            while(oddcnt > k){
                if(nums[l] % 2 != 0)
                oddcnt--;

                l++;
            }

            ans += (r - l + 1);
        }
        return ans;
    }

    int numberOfSubarrays(vector<int>& nums, int k) {
       //exactly k = atmost(k) - atmost(k-1)
       return atmost(nums,k) - atmost(nums,k-1); 
    }
};