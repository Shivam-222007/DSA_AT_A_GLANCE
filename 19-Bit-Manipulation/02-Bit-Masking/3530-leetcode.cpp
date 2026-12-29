/*
Intuition

We are given a DAG with n vertices, where each vertex has an associated score.

We need to arrange all vertices in a valid topological ordering and assign each vertex a 1-based position.

Our objective is to maximize this profit while satisfying all graph dependencies.

Brute-force intuition:

We can generate all possible valid topological orderings using backtracking and calculate the profit for each ordering.

However, the number of valid topological orderings can be extremely large. In the worst case, with 22 independent vertices, there can be (22!) possible orderings.

Therefore, explicitly generating and storing all orderings is infeasible.

Optimization intuition:

Since n <= 22, we can use Bitmask DP to represent the set of vertices already processed.

Instead of storing every possible ordering, we store the maximum profit achievable for each subset of processed vertices.

Approach

Build the adjacency list: Store all directed edges using an adjacency list.

Calculate indegree: Calculate the incoming edge count for every vertex.

Bitmask representation: Use an integer mask to represent the vertices already processed. A set bit indicates that the corresponding vertex has been selected.

DP state: Define:
solve(mask)

It represents the maximum additional profit achievable by processing all remaining vertices, given the current set of processed vertices.

Determine position: The number of set bits tells us how many vertices have already been processed.
int position = __builtin_popcount(mask) + 1;

Find available vertices: Iterate through all vertices and select only those:

Which are not already present in mask.
Whose current indegree is zero.
Transition: For every available vertex:

Add its score multiplied by its current position.
Decrease the indegree of its outgoing neighbours.
Recursively calculate the maximum profit for the updated mask.
Restore the indegrees using backtracking.
Memoization: Store the maximum profit for every mask to avoid recalculating identical states.

Base case: When all vertices have been processed, return zero.

Complexity

Time complexity: O(2^N(N + E))

Space complexity: O(2^N + N + E)

*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <cstring>
using namespace std;

class Solution {
public:

//standard template for topological sort
        // vector<vector<int>> adj(n);

        // for(auto& e : edges){
        //     int u = e[0];
        //     int v = e[1];

        //     adj[u].push_back(v);
        // }

        // vector<int> indegree(n,0);

        // for(int u = 0 ; u < n ; u++){
        //     for(auto& u : v){
        //         indegree[v]++;
        //     }
        // }

        // queue<int> q;

        // for(int i = 0 ; i < n ;i++){
        //     if(indegree[i] == 0)
        //     q.push(i);
        // }

        // while(!q.empty()){
        //     auto node = q.front();
        //     q.pop();


        //     for(auto& neig : adj[node]){
        //         indegree[neig]--;

        //         if(indegree[neig] == 0)
        //         q.push(neig);
        //     }
        // }

int N;
vector<int> dp;
    int solve(vector<vector<int>>& adj,vector<int>& indegree,vector<int>& score,int mask){
        //base case
        if(mask == (1<<N) - 1)
        return 0;

        if(dp[mask] != -1)
        return dp[mask];

        int position =__builtin_popcount(mask) + 1;//count no of set bit in the mask and helps us to determine the position

        int maxprofit = INT_MIN;

        for(int node = 0 ; node < N ; node++){
            if(mask & ( 1 << node))
            continue; //already visisted node

            if(indegree[node] != 0)
            continue;

            for(auto child : adj[node]){
                indegree[child]--;
            }

            maxprofit = max(maxprofit,score[node]*position + solve(adj,indegree,score,mask | (1 << node)));

            for(auto child : adj[node]){
                indegree[child]++;
            }

        }
        return dp[mask] = maxprofit;
    }    

    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        //brute force -> generate all possible valid topological order in DAG using backtracking and then calculate the maximum score obtained
        //creating an adjaceny list

        vector<vector<int>> adj(n);

        for(auto& e : edges){
            int u = e[0];
            int v = e[1];

            adj[u].push_back(v);
        }

        vector<int> indegree(n,0);

        for(int u = 0 ; u < n ; u++){
            for(auto& v : adj[u]){
                indegree[v]++;
            }
        }
        N = n;
       dp.assign(1<<n,-1);
        return solve(adj,indegree,score,0);

    }
};