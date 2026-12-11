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
    int countsum(TreeNode *root,long long target,long long sum){
        if(root==NULL) return 0;
        int count=0;
        sum+=root->val;
        if(sum==target)  count++;
        count+=countsum(root->left,target,sum);
        count+=countsum(root->right,target,sum);
        return count;

    }
    int pathSum(TreeNode* root, int targetSum) {
        if(root==NULL) return 0;
        return countsum(root,targetSum,0)+pathSum(root->left,targetSum)+pathSum(root->right,targetSum);
        //- countsum() = Continue the current path.
        //pathSum() = Start new paths from every node.
    }
};