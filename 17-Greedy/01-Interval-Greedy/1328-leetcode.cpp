/*
Problem: break a palindrome
LeetCode: 948
Difficulty: Medium
Topic: Greedy
Pattern: Greedy

Approach:
the given string is palindrome 
for the lexicographically smallest string replace the first element which is not equal to a
with a 
we will iterate from 0 to n/2 as the string is palindrome
if n == 1 no way to make it non palindrome so return ""

//Edge case -> if all the characters are 'a' in the string except the middle then replace
palindrome[n-1] = b



Time Complexity: O(n)
Space Complexity: O(1) 
*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <cstring>
using namespace std;

class Solution {
public:
    string breakPalindrome(string palindrome) {
        // int n = palindrome.length();

        // //if all the elements are a then replace the last a by b
        // if(n > 1){
        //     bool allA = true;
        //     for(int i = 0 ; i < n ;i++){
        //         if(i != n/2 && palindrome[i] != 'a'){
        //             allA = false;
        //             break;
        //         }
        //     }
        //     if(allA){
        //         palindrome[n-1] = 'b';
        //         return palindrome;
        //     }
        // }

        // bool found = false;
        // int idx = -1;

        // for(int i = 0 ; i < n/2 ;i++){
        //     if(palindrome[i] != 'a'){
        //         found = true;
        //         idx = i;
        //         break;
        //     }
        // }

        // if(!found)
        // return "";

        // palindrome[idx] = 'a';
        // return palindrome;


        //simpler implementation

        int n = palindrome.size();

        if(n == 1)
        return "";

        for(int i = 0 ; i < n/2 ;i++){
            if(palindrome[i] != 'a'){
                palindrome[i] = 'a';
                return palindrome;
            }
        }

        palindrome[n-1] = 'b';
        return palindrome;

    }
};