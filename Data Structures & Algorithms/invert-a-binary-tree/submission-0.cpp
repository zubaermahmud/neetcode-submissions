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
    TreeNode* invertTree(TreeNode* root) {
        if(!root)
            return root;
        queue<TreeNode*>av,bv;
        av.push(root);
        TreeNode* start=new TreeNode(root->val);
        bv.push(start);
        while(!av.empty())
        {
            TreeNode* u=av.front();
            av.pop();
            TreeNode* v=bv.front();
            bv.pop();
            if(u->right)
            {
                TreeNode* t=new TreeNode(u->right->val);
                v->left=t;
                bv.push(v->left);
                av.push(u->right);
            }
            if(u->left)
            {
                TreeNode* t=new TreeNode(u->left->val);
                v->right=t;
                bv.push(v->right);
                av.push(u->left);
            }
        }
        return start;
    }
};
