//brute force to optimised#include <iostream>
#include <vector>
#include <algorithm>
#include <cstring>
#include <unordered_set>
using namespace std;

class Solution {
public:

    // bool match(string& s,unordered_map<char,int>& mp){
    //     unordered_map<char,int> temp;
    //     temp = mp;

    //     for(char c : s){
    //         if(temp.count(c)){
    //             temp[c]--;

    //             if(temp[c] == 0)
    //             temp.erase(c);
    //         }
    //     }
    //     return temp.empty();
    // }

    string minWindow(string s, string t) {
    //brute force -> TC -> O(N^2(N+M)) -> O(N^3)

    //    if(t.length() > s.length())
    //    return ""; 

    //    int len = t.length();
    //    unordered_map<char,int> mp;

    //    for(char c : t){
    //     mp[c]++;
    //    }

    //    for(int i = len ; i <= s.length() ;i++){
    //     for(int j = 0 ; j <= (s.length()-i);j++){
    //         string s1 = s.substr(j,i);

    //         if(match(s1,mp))
    //         return s1; //answer is unique and we are generating from smaller to larger length -> and we want the smallest so return as soon as you get the first answer
    //     }
    //    } 
    //    return "";

    //optimised solution -> using sliding window + hashmap

    unordered_map<char,int> mp,window;
    //mp -> will store the requried frequencies of t
    //window -> will store the frequencies of window

  
    int minlen = INT_MAX;
    int start = 0;
    int l = 0;

    int n = s.length();
    int len = t.length();

    for(char c : t){
        mp[c]++;
    }

    int formed = 0; //how many characters have matched(with their frequencies match)
    int required = mp.size(); //how much character should match

    if(len > n)
    return "";

    for(int r = 0; r < n ; r++){
        char c = s[r];

        //window will only store required frequencies
        if(mp.count(c)){
            window[c]++;

            if(window[c] == mp[c])
            formed++; //the character matche with requirement(including frequencies)

        }

        //shrinking condition
        while(formed == required){
            
            int currlen = r - l + 1;
            if(currlen < minlen){
                minlen = currlen;
                start = l;
            }

            char leftchar = s[l];

            if(mp.count(leftchar)){

                if(window[leftchar] == mp[leftchar])
                formed--;

                window[leftchar]--;
            }

            l++; //moving the left pointer
        }
    }

    if(minlen == INT_MAX)
    return "";

    return s.substr(start,minlen);


    }
};