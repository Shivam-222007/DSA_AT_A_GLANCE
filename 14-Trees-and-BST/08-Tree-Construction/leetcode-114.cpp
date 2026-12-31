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

    void preorder(TreeNode* root,vector<TreeNode*>& arr){
        if(root == NULL)
        return;

        arr.push_back(root);
        preorder(root->left,arr);
        preorder(root->right,arr);
    }

    void flatten(TreeNode* root) {
       //store the TreeNode* in a array
       vector<TreeNode*> arr;
       preorder(root,arr); 

       int n = arr.size();

       if(n == 0)
       return;

       for(int i = 0 ; i < n - 1 ; i++){
        TreeNode* node1 = arr[i];
        TreeNode* node2 = arr[i+1];
        
        node1->left = NULL;
        node1->right = node2;
       }

       arr.back()->left = NULL;
       arr.back()->right = NULL;
       
    }
};