#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
#include <stack>
#include <climits>
#include <unordered_set>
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

    void build(TreeNode* root,TreeNode* par,unordered_map<TreeNode*,TreeNode*>& parent){
        if(root == NULL)
        return;

        parent[root] = par;

        build(root->left,root,parent);
        build(root->right,root,parent);

    }


    TreeNode* findNode(TreeNode* root,int value){
        if(root == NULL)
        return NULL;

        if(root->val == value)
        return root;

        TreeNode* left = findNode(root->left,value);

        if(left)
        return left;

        return findNode(root->right,value);
    }

    int amountOfTime(TreeNode* root, int start) {
        //from the start point it has three direction to move:-
        //downward -> left and right child
        //upward -> parent 

        //creating a parent-root map
        unordered_map<TreeNode*,TreeNode*> parent;
        build(root,NULL,parent);

        int time = -1;
        unordered_set<TreeNode*> vis; //unique values
        queue<TreeNode*> q;

        TreeNode* target = findNode(root,start);

        q.push(target);
        vis.insert(target);

        while(!q.empty()){
            int size = q.size();

            for(int i = 0 ; i < size ;i++){
                auto node = q.front();
                q.pop();

                if(node->left && !vis.count(node->left)){
                    q.push(node->left);
                    vis.insert(node->left);
                }

                 if(node->right && !vis.count(node->right)){
                    q.push(node->right);
                    vis.insert(node->right);
                }

                 if(parent[node] != NULL && !vis.count(parent[node])){
                    q.push(parent[node]);
                    vis.insert(parent[node]);
                }
            }
            time++;
        }
        return time;
    }
};