/*
Problem: Boats to save people
LeetCode: 881
Difficulty: Medium
Topic: Greedy
Pattern: Greedy + two pointers + sorting

Approach:
sort the array first -> O(nlogn)
//main idea -> pair the heaviest person with the lightest person

if(sum of heaviest + lightest <= limit)
then move both the pointers and boats++
else
give the boat to the heaviest person


Time Complexity: O(nlogn)
Space Complexity: O(1) 
*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <cstring>
using namespace std;

class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        //pairing the heaviest one with the lightest one
        sort(people.begin(),people.end());

        int boats = 0;
        int i = 0;
        int j = people.size() - 1;

        while( i <= j){
            int sum = people[i] + people[j];
            if(sum <= limit){
                i++;
            }
            boats++;
            j--;
        }
        return boats;
    }
};