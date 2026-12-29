#include <iostream>
#include <vector>
#include <algorithm>
#include <cstring>
#include <unordered_set>
using namespace std;

class Solution {
public:
    int maximumUniqueSubarray(vector<int>& nums) {
        //prefix sum + sliding window + hashmap(for frequency)
        
        int n = nums.size();
        int l = 0;
        int ans = 0;
        unordered_map<int,int> freq;
        vector<int> prefix(n+1,0);

        for(int i = 0 ; i < n ;i++){
            prefix[i+1] = prefix[i] + nums[i];
        }

        for(int r = 0 ; r < n ; r++){
            freq[nums[r]]++;

            //for maintaining the condition of unique element
            while(freq[nums[r]] > 1){
                freq[nums[l]]--;
                l++;
            }

            ans = max(ans,prefix[r+1] - prefix[l]);
        }
        return ans;
    }
};