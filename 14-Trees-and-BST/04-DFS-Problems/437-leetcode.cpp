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
int cnt;

    void traverse(TreeNode* root){
        if(root == NULL)
        return;

        solve(root,0);

        traverse(root->left);
        traverse(root->right);
    }

    void solve(TreeNode* root,long long sum){
        if(root == NULL)
        return;

        sum += root->val;

        if(sum == target)
        cnt++;

        solve(root->left,sum);
        solve(root->right,sum);
    }

    int pathSum(TreeNode* root, int targetSum) {
        //Every possible node can be the starting point(implemented this using traverse function) -> and at every point we have to check whether the running sum is equal to the target(implemented this using solve function) or not if it then increment the global variable cnt

        cnt = 0;
        target = targetSum;
        traverse(root);

        return cnt;
        

    }
};