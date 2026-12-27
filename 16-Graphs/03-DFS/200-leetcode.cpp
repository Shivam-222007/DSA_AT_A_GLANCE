/*
Problem: Number of islands
LeetCode: 200
Difficulty: Medium
Topic: Graphs
Pattern: DFS

Approach:
simple 4 directional dfs 
use a visited array to mark the visited cell


Time Complexity: O(mn)
Space Complexity: O(mn)
*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <cstring>
using namespace std;

class Solution {
public:

    void dfs(vector<vector<char>>& grid,vector<vector<bool>>& vis,int r,int c){
        vis[r][c] = true;

        int dr[4] = {0,0,-1,1};
        int dc[4] = {1,-1,0,0};

        for(int d = 0 ; d < 4 ; d++){
            int nr = r + dr[d];
            int nc = c + dc[d];

            if(nr >= 0 && nr < grid.size() && nc >= 0 && nc < grid[0].size() && !vis[nr][nc] && grid[nr][nc] == '1'){
                dfs(grid,vis,nr,nc);
            }
        }
    }

    int numIslands(vector<vector<char>>& grid) {
        //DFS method 
        int m = grid.size();
        int n = grid[0].size();
        int islands = 0;
        vector<vector<bool>> vis(m,vector<bool>(n,false));

        for(int i = 0 ; i < m ; i++){
            for(int j = 0 ; j < n ; j++){
                if(grid[i][j] == '1' && !vis[i][j]){
                    islands++;
                    dfs(grid,vis,i,j);
                }
            }
        }
        return islands;
    }
};
