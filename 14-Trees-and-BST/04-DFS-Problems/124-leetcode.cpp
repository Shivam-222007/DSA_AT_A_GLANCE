#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
#include <stack>
#include <climits>
#include <unordered_set>
using namespace std;

struct TreeNode {
      int val;
      TreeNode *left;
      TreeNode *right;
      TreeNode() : val(0), left(nullptr), right(nullptr) {}
      TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
      TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
  };


class Solution {
public:
int maxi;

    int solve(TreeNode* root){
        if(root == NULL)
        return 0;

        int left = solve(root->left);
        int right = solve(root->right);

        //ignoring negative contributions
        left = max(0,left);
        right = max(0,right);

        //updating the global ans
        maxi = max(maxi,left + right + root->val);
        return max(left,right) + root->val; //returning single direction path value to the parent
    }

    int maxPathSum(TreeNode* root) {
        //Postorder DFS
        //We will store the maximum ans from global path 
        //we will return max(l,r) + root->val to the parents (single direction path) -> as it is a valid path (bidirectional would be invalid path)

        //We will ignore the negative contirbutions as it will decrease the path sum -> and we want to maximise the path sum

        maxi = INT_MIN;
        solve(root);
        return maxi;
    }
};