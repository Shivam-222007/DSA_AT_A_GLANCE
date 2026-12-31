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

    void build(TreeNode* root, TreeNode* par,unordered_map<TreeNode*,TreeNode*>& parent){
        if(!root)
        return;

        parent[root] = par;

        build(root->left,root,parent);
        build(root->right,root,parent);

    }

    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        //coverting binary tree -> into graph
        //three exploring path -> left pointer,right pointer and parent pointer


        //build a parent hashmap storing root and their parent
        unordered_map<TreeNode*,TreeNode*> parent;

        build(root,NULL,parent);

        //using bfs to calculate distance 
        //unordered set -> to mark visited cell

        int dis = 0;
        unordered_set<TreeNode*> vis;

        queue<TreeNode*> q;
        q.push(target);
        vis.insert(target);

        while(!q.empty()){
            int size = q.size();
            if(dis == k)
            break;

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
            dis++;
        }

        vector<int> ans;

        while(!q.empty()){
            ans.push_back(q.front()->val);
            q.pop();
        }

        return ans;
    }
};