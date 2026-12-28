/*
Problem: Number of subarrays average greater than threshold
LeetCode: 1343
Difficulty: Medium
Topic: Sliding Window
Pattern: Fixed Size


Approach:
Use fixed sliding window of size k and check the average of the subarray 
if(sum/k > threshold) -> count++


Time Complexity: O(n)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <cstring>
#include <unordered_set>
using namespace std;

class Solution {
public:
    int numOfSubarrays(vector<int>& nums, int k, int threshold) {
        // fixed sliding window
        int cnt = 0;
        int sum = 0;
        for (int i = 0; i < k; i++) {
            sum += nums[i];
        }
        int avg = sum / k;
        if (avg >= threshold)
            cnt++;

        for (int i = k; i < nums.size(); i++) {
            sum += nums[i];
            sum -= nums[i - k];

            avg = sum / k;
            if (avg >= threshold)
                cnt++;

        }
        return cnt;
    }
};