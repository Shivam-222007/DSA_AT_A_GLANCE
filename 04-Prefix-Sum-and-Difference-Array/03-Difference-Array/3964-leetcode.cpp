/*
Intuition

First thought -> first we should know which positions are illuminated due to other bulbs

According to this condition ->a working bulb illuminatees every position from max(0, i - v) to min(n - 1, i + v), inclusive.

So,this is bascially like range updation on array -> for this we use difference array

Using difference array -> to find the positions which are illuminated
It is used when there are multiple range updates in array and in this technique we only have to process the updates on the starting and ending element and then use prefix sum for the final solution.

Now for the minimum bulb requirement form the questions we can see that a additional bulb can illuminate maximum of 3 bulbs

Greedy for minimum number of additional bulbs -> A additional bulb can maximum illuminate 3 position -> so we will try to implement this

Approach

Divide the problems into two parts
1.Find the already illuminated positions by other bulbs -> using difference array

2.Using greedy approach
Find the length of consecutive group which are not illuminated
number of bulbs required would be -> (group_length + 2)/3 -> for integer arithmetic

Complexity

Time complexity: O(N)

Space complexity:
O(N) -> for difference array

*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <cstring>
#include <unordered_set>
using namespace std;

class Solution {
public:
    int minLights(vector<int>& lights) {
        //dividing the problems into two parts
        //1. using difference array -> to find the positions which are illuminated
        //it is used when there are multiple range updates in array and we only have to process the updates on the starting and ending element and then use prefix sum for the final solution

        //2.greedy for minimum number of additional bulbs -> A additional bulb can maximum illuminate 3 position -> so we will try to implement this
        int n = lights.size();
        vector<int> diff(n+1,0);

        for(int i = 0 ; i < n ;i++){
            if(lights[i] != 0){
                int left = max(0,i-lights[i]);
                int right = min(n-1,i + lights[i]);

                diff[left]++;
                diff[right+1]--;
            }
        }

        //prefix sum part
        int sum = 0;
        for(int i = 0 ; i < n ;i++){
            sum += diff[i];
            lights[i] = sum; //updating the light array 
        }

        //now light[i] == 0 this positions are not illuminated
        //greedily -> a position can maximum illuminates 3 positions (j-1 to j + 1)

        //number of bulbs required -> for consectuive groups -> group_length/3 
        int len = 0;
        int bulbs = 0;

        for(int i = 0 ;i < n ;i++){
            if(lights[i] == 0){
                len++;
            }
            else{
                bulbs += (len+2)/3;
                len = 0;
            }
        }
  
        bulbs += (len+2)/3;
        return bulbs;    
    }
};