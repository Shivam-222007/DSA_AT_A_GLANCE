/*
Approach 1 -> Degree Counting

Intuition: The centre node is connected to all other n-1 nodes. Therefore, its degree must be n-1.
Time and space complexity -> O(n)

Approach 2 -> Using first two edges

Intuition: Since every edge contains the centre node, the first two edges must have one common node.
Time and space complexity -> O(1)
*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
#include <stack>
#include <climits>
using namespace std;

class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        //O(n)
        // int n = edges.size() + 1;
        // vector<int> degree(n+1,0);

        // for(auto& e : edges){
        //     int u = e[0];
        //     int v = e[1];

        //     degree[u]++;
        //     degree[v]++;
        // }

        // for(int i = 1 ; i <= n ;i++){
        //     if(degree[i] == n - 1)
        //     return i;
        // }
        // return 0;

        //O(1)
        if(edges[0][0] == edges[1][0] || edges[0][0] == edges[1][1])
        return edges[0][0];

        return edges[0][1];
    }
};