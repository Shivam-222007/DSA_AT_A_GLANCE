#include <iostream>
#include <vector>
#include <algorithm>
#include <cstring>
using namespace std;

// The API isBadVersion is defined for you.
// bool isBadVersion(int version);



class Solution {
public:

    bool isBadVersion(int val){
        return true; //already defined by leetcode
    }

    int firstBadVersion(int n) {
        //brute force -> TLE
        // for(int i = 1 ; i <= n ;i++){
        //     if(isBadVersion(i))
        //     return i;
        // }
        // return 0;

        //binary search -> O(logn) -> sorted data(Given data is sorted -> [1, 2, ..., n])
        
        int i = 1;
        int j = n;
        int ans = 0;
        while(i <= j){
            int mid = i + (j - i)/2; //to avoid integer overflow

            if(isBadVersion(mid)){
                ans = mid;
                j = mid - 1;
            }
            else{
                i = mid + 1;
            }
        }
        return ans;
    }
};