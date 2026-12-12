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
    TreeNode *prev=NULL;
    bool ans=true;
    void fun(TreeNode *root){
        if(root==NULL) return ;
        fun(root->left);            // left
        if(prev==NULL) prev=root;   //root
        else{    // prev!=NULL 
            if(root->val<=prev->val)  ans=false;
            prev=root;
        }
        fun(root->right);  //right
    }
    bool isValidBST(TreeNode* root) {
        fun(root);
        return ans;
    }
};