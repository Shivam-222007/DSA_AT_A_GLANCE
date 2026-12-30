/*
Problem: Toggle light bulbs
LeetCode: 3842
Difficulty: Easy
Topic: Hashmap
Pattern: hashmap + parity

Approach:
Initially all bulbs are OFF
if the bulbs is toggle odd number of times -> then it's final state wil be ON
if the bulbs is toggle even number of times -> then it's final state wil be OFF

we can store the count in a hashmap and if the count is odd then we will store that bulb
int the answer array -> bcz we want the bulbs that will be ON in the end

At the end we will sort the answer array as we have to return the answer in sorted form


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
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int> mp;
        for(int x : bulbs){
            mp[x]++;
        }

        vector<int> ans;
        for(auto& i : mp){
            if(i.second % 2 != 0){
                ans.push_back(i.first);
            }
        }

        sort(ans.begin(),ans.end());
        return ans;
    }
};
