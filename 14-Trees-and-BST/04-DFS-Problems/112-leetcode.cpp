#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
#include <stack>
#include <climits>
using namespace std;




 // Definition for a binary tree node.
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

    int target;

    bool solve(TreeNode* root,int sum){
        if(root == NULL)
        return false;

        sum += root->val;

        if(root->left == NULL && root->right == NULL){
            if(sum == target)
            return true;

            return false;
        }

        bool left = solve(root->left,sum);
        bool right = solve(root->right,sum);

        return left || right;
    }

    bool hasPathSum(TreeNode* root, int targetSum) {
        target = targetSum;
        if(root == NULL)
        return false;
        //check only at leaf node because the questions asks for root-to-leaf path
        return solve(root,0);
    }
};