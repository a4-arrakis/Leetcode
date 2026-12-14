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
   // both function just check height
    int countleft(TreeNode* root){
        int h=0;
        while(root){
            h++;
            root=root->left;
        }
        return h;
    }
      int countright(TreeNode* root){
        int h=0;
        while(root){
            h++;
            root=root->right;
        }
        return h;
    }
    // for counting nodes function 
    int countNodes(TreeNode* root) {
        if(root==NULL) return 0;
        int lh=countleft(root);
        int rh=countright(root);
        // two cases
        if(lh==rh){
            return (1<<lh)-1; //(2^h-1)=nodes in perfect tree
        }
        else  // if not perfect //1(wo node)+total left+right
           return 1+countNodes(root->left)+countNodes(root->right);
    }
};