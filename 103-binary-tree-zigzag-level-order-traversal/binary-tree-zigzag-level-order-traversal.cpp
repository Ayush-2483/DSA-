/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>>ans;
         queue<TreeNode*> q; 
         if(root) 
         q.push(root); 
         bool forward = true; 
         while(!q.empty()){ 
            int k = q.size();      
            vector<int> level(k); 
            for(int i = 0; i < k; ++i){
                 auto p = q.front();        
                 q.pop();        
                 level[forward ? i : k - 1 - i] = p->val;
                if (p->left) q.push(p->left); 
                if (p->right) q.push(p->right);      
                }     
                 ans.push_back(move(level));    
                   forward = !forward;   
         } 
        return ans;
    }
};