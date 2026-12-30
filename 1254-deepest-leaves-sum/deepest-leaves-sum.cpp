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
    int deepestLeavesSum(TreeNode* root) 
    {
        int h = preorder(root,0,0);
        return sum(root, 1, h, 0);
    }
    int preorder(TreeNode *root, int count, int max)
    {
        if(root==NULL)
        {
            if(count>max)
            {
                max = count;
            }
            return max;
        }
        count++;
        int left = preorder(root->left, count, max);
        int right = preorder(root->right,count, max);
        return (left>right)?left:right;
    }
    int sum(TreeNode *root, int count, int max, int su)
    {
        if(root==NULL)
        {
            return 0;
        }
        if(count==max)
        {
            return root->val;
        }
        count++;
        int left = sum(root->left, count, max, su);
        int right = sum(root->right,count, max, su);
        return left+right;
    }
};