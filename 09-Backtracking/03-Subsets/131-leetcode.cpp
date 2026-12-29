#include <iostream>
#include <vector>
#include <algorithm>
#include <cstring>
using namespace std;

class Solution {
public:
vector<vector<string>> ans;

    bool ispal(string& s){
        int i = 0;
        int j = s.length() - 1;

        while(i < j){
            if(s[i] != s[j])
            return false;

            i++;
            j--;
        }
        return true;
    }

    void solve(string& s,int idx,vector<string>& temp){
        if(idx >= s.length()){
            ans.push_back(temp);
            return;
        }

        for(int i = idx ; i < s.length() ;i++){
            string s1 = s.substr(idx,i-idx+1);

            if(ispal(s1)){
                //choose explore undo
                temp.push_back(s1);
                solve(s,i+1,temp);
                temp.pop_back();
            }
        }
    }

    vector<vector<string>> partition(string s) {
       //backtracking -> choose explore undo
       vector<string> temp;
       solve(s,0,temp); 
       return ans;
    }
};