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
    int geth(TreeNode*root,int h){
        if(root==NULL){
            return h;
        }
        return (max(geth(root->left,h+1),geth(root->right,h+1)));
    }
    void getT(TreeNode* root,vector<vector<int>>& ans, int h){
        if(root==NULL){
            return;
        }
        ans[h].push_back(root->val);
        getT(root->left,ans,h+1);
        getT(root->right,ans,h+1);
    }
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        int h=geth(root,0);
        vector<vector<int>> ans(h);
        getT(root,ans,0);
        for(int i=1;i<h;i+=2){
            reverse(ans[i].begin(),ans[i].end());
        }
        return ans;
    }
};