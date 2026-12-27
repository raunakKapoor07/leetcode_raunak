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
    int getdepth(TreeNode*root,int h){
        if(root==NULL){
            return h;
        }
        int l=0,r=0;
        l=getdepth(root->left,h+1);
        r=getdepth(root->right,h+1);
        return max(l,r);
    }
public:
    int maxDepth(TreeNode* root) {
        return getdepth(root,0);
    }
};