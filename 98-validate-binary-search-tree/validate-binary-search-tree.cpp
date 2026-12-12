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
    void fun(TreeNode *root,vector<int>&res){ //inorder traversal in bst-sorted arr
        if(root==NULL) return ;
        fun(root->left,res);
        res.push_back(root->val);
        fun(root->right,res);
    }
    bool isValidBST(TreeNode* root) {
        vector<int>res;
        fun(root,res);
        for(int i=1;i<res.size();i++){ // check if array is sorted
            if(res[i]<=res[i-1]) return false;
        }
        return true;
    }
};