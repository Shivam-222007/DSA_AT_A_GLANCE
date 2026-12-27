/*
Simple thinking -> there could be three possible answer
case 1 -> ans = 0 -> if the graph is already disconnected -> has more than 1 islands
case 2 -> ans = 1 -> by replacing one land cell -> with water cell -> we can get more than 1 islands and the graph would become disconnected
we will try replacing every land cell with water cell one by one if don't get any answer from there then the answer would be 2
case 3 --> ans = 2 -> if none of the above cases occur

answer -> sample space {0,1,2}

Approach

Using simple island/component counting method(4 directional)

Complexity

Time complexity:
O((MN)^2) -> O(M^2 * N^2)

Space complexity:
O(MN)

*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <cstring>
#include <unordered_set>
using namespace std;


class Solution {
public:
int m,n;
    void dfs(vector<vector<int>>& grid,vector<vector<bool>>& vis,int r,int c){
        int dr[4] = {0,0,1,-1};
        int dc[4] = {1,-1,0,0};

        vis[r][c] = true;

        for(int d = 0 ; d < 4 ; d++){
            int nr = r + dr[d];
            int nc = c + dc[d];

            if(nr >= 0 && nr < m && nc >= 0 && nc < n && grid[nr][nc] == 1 && !vis[nr][nc])
            dfs(grid,vis,nr,nc);
        }
    }

    int minDays(vector<vector<int>>& grid) {
        m = grid.size();
        n = grid[0].size();

        vector<vector<bool>> vis(m,vector<bool>(n,false));
        int islands = 0;

        for(int i = 0 ; i < m ; i++){
            for(int j = 0 ; j < n ;j++){
                if(grid[i][j] == 1 && !vis[i][j]){
                    dfs(grid,vis,i,j);
                    islands++;
                }
            }
        }

        if(islands != 1)
        return 0; //already disconnected

        //try replacing every land cell with water cell one by one

        for(int i = 0 ; i < m ; i++){
            for(int j = 0 ; j < n ;j++){
                if(grid[i][j] == 1){
                    //temporarily replacing land cell with water cell
                    grid[i][j] = 0;

                    vector<vector<bool>> vis(m,vector<bool>(n,false));

                    int islands = 0;

                    //counting number of island after replacing the land cell with water cell
                    for(int r = 0 ; r < m ; r++){
                        for(int c = 0 ; c < n ;c++){
                            if(grid[r][c] == 1 && ! vis[r][c]){
                                dfs(grid,vis,r,c);
                                islands++;
                            }
                        }
                    }

                    //restoring the land cell
                    grid[i][j] = 1;

                    if(islands != 1)
                    return 1; //after replacing one land cell with water cell 


                }
            }
        }
        return 2;

    }
};