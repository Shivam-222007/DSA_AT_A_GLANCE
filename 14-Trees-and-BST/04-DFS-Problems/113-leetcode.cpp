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
    vector<vector<int>> ans;
    int target;

    void solve(TreeNode* root, int& sum, vector<int>& path) {
        if (root == NULL)
            return;

        sum += root->val;
        path.push_back(root->val);

        if (root->left == NULL && root->right == NULL) {
            if (sum == target)
                ans.push_back(path);

            sum -= root->val;
            path.pop_back();

            return;
        }

        solve(root->left, sum, path);
        solve(root->right, sum, path);

        sum -= root->val;
        path.pop_back();
    }

    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<int> path;
        target = targetSum;
        int sum = 0;
        ans.clear();

        //if you are passing by value -> no need of backtracking -> but it will create lot of unnecessary copies of the vector and sum

        //if you are passing by reference -> then do backtracking
        solve(root, sum, path);
        return ans;
    }
};