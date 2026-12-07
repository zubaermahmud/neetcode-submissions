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
    bool isSameTree(TreeNode* p, TreeNode* q) {
        if(!p and !q)
            return true;
        else if(p and !q)
            return false;
        else if(!p and q)
            return false;
        queue<TreeNode*> av;
        av.push(p);
        av.push(q);
        while (!av.empty()) {
            TreeNode* u = av.front();
            av.pop();
            TreeNode* v = av.front();
            av.pop();
            if (u->val != v->val) return false;
            if (u->left) {
                if (v->left) {
                    av.push(u->left);
                    av.push(v->left);
                } else
                    return false;
            }
            else if(v->left)
                return false;
            if (u->right) {
                if (v->right) {
                    av.push(u->right);
                    av.push(v->right);
                } else
                    return false;
            }
            else if(v->right)
                return false;
        }
        return true;
    }
};
