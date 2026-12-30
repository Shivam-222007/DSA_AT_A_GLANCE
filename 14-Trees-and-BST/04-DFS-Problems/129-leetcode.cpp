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

    int solve(TreeNode* root,int num){
        if(root == NULL)
        return 0;

        num = num*10 + root->val;

        //Each root-to-leaf path in the tree represents a number.
        if(root->left == NULL && root->right == NULL){
            return num;
        }

        int left = solve(root->left,num);
        int right = solve(root->right,num);


        return left + right;
    }

    int sumNumbers(TreeNode* root) {
        return solve(root,0);
    }
};