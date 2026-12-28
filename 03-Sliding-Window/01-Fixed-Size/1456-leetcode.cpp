/*
Problem: maximum number of vowels in a substring of given length
LeetCode: 1456
Difficulty: medium
Topic: Sliding Window
Pattern: Fixed Size 


Approach:
Use fixed sliding window of size k and check the number of vowels in the substring
if the number of vowels in the substring is greater than the previous maximum -> update the maximum
if the incoming character is a vowel -> increment the count of vowels
if the outgoing character is a vowel -> decrement the count of vowels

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

    bool isvowel(char c){
        if(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
        return true;

        return false;
    }

    int maxVowels(string s, int k) {
        //fixed sliding window
        int cnt = 0;

        for(int i = 0; i < k ;i++){
            if(isvowel(s[i]))
            cnt++;
        }
        int ans = cnt;

        for(int i = k ; i < s.length() ;i++){
            //incoming element
            if(isvowel(s[i]))
            cnt++;
            
            //outgoing element
            if(isvowel(s[i-k]))
            cnt--;

            ans = max(ans,cnt);
        }
        return ans;

    }
};