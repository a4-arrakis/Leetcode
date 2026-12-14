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
    TreeNode* first=NULL;
    TreeNode* second=NULL;
    TreeNode* prev=NULL;
    void inorder(TreeNode* root){
        if(root==NULL) return ;
        inorder(root->left); //left
         //root-yhi sb kaam 
        if(prev!=NULL && prev->val>root->val){   //check for voilation
            if(first==NULL) first=prev; 
               second=root;
        }
        prev=root; //prev node store each time
        inorder(root->right); //right
    }
    void recoverTree(TreeNode* root) {
        inorder(root);
        swap(first->val,second->val);
    }
};