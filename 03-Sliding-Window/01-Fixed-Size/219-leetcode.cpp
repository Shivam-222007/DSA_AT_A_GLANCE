/*
Problem: Contains duplicate II
LeetCode: 219
Difficulty: Easy
Topic: Sliding Window
Pattern: Fixed Size + unordered_set


Approach:
Use fixed sliding window of size k and check whether the current element is already present in the unordered_set or not
if present -> return true
else -> insert the current element in the unordered_set
if the size of the unordered_set becomes greater than k -> remove the element which is out of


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
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
      //fixed sliding window + unorderd_set
      unordered_set<int> st;

      int n = nums.size();
      for(int i = 0 ; i < n && i <= k ;i++){
        if(st.count(nums[i]))
        return true;

        st.insert(nums[i]);
      }  

      for(int i = k+1 ; i < n;i++){
        st.erase(nums[i-k-1]);

        if(st.count(nums[i]))
        return true;

        st.insert(nums[i]);
      }
      return false;
    }
};