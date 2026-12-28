/*
Problem: fruits into baskets
LeetCode: 904
Difficulty: medium
Topic: Sliding Window
Pattern: variable window Size + hashmap


Approach:
use a hashmap to keep track of the count of each fruit in the current window.
if the number of distinct fruits in the current window is greater than 2 -> shrink the window from the left until the number of distinct fruits in the current window is less than or equal to 2.
keep track of the maximum length of the window. 

Time Complexity: O(n)
Space Complexity: O(n)
*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <cstring>
#include <unordered_set>
using namespace std;

class Solution {
public:
    int totalFruit(vector<int>& nums) {
        //variable sliding window + hashmap
        unordered_map<int,int> mp;
        int ans = 0;
        int l = 0;
        int n = nums.size();

        for(int r = 0; r < n ; r++){
            mp[nums[r]]++;

            while(mp.size() > 2){
                mp[nums[l]]--;

                if(mp[nums[l]] == 0)
                mp.erase(nums[l]);

                l++;
            }

            ans = max(ans,r - l + 1);
        }
        return ans;
    }
};