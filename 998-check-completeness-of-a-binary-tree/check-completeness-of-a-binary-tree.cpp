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
    bool isCompleteTree(TreeNode* root) {       //easy
        if(root==NULL) return true;
        queue<TreeNode*>q;
        bool flag=false; // 1st time NULL aane pe true hoga 
        q.push(root);
        while(!q.empty()){
            TreeNode* t=q.front();
            q.pop();
            if(t==NULL) flag=true;  
            else{  // element aaya
                if(flag==true) return false; // agar element NULL ke bad aaya ho to 
                q.push(t->left);  //push left and right child
                q.push(t->right);
            }
        }
        return true;
    }
};