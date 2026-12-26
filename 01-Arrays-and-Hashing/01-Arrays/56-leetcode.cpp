/*
Problem: Merge intervals
LeetCode: 56
Difficulty: Medium
Topic: Array
Pattern: Merge interval

Approach:
first sort the array
then iterate throught the interval array
if the !ans.empty() -> then check for merging condition -> ans.back()[1] >= intervals[i][0]
if the condition is satisifies then check forthe new start and endpoint of the merged interval
int start = ans.back()[0];
int end = max(ans.back()[1],intervals[i][1]);




Time Complexity: O(n + nlogn) -> O(nlogn)
Space Complexity: O(n) -> for answer array
*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <cstring>
using namespace std;

class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        vector<vector<int>> ans;

        //sorting
        sort(intervals.begin(),intervals.end());
        int n = intervals.size();

        for(int i = 0 ; i < n ; i++){
            if(!ans.empty() && ans.back()[1] >= intervals[i][0]){
                int start = ans.back()[0];
                int end = max(ans.back()[1],intervals[i][1]);
                ans.pop_back();
                ans.push_back({start,end});
            }
            else{
                ans.push_back(intervals[i]);
            }
        }
        return ans;
    }
};