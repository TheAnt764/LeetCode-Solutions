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
    void inorder(TreeNode* root, vector<int>& x){
        if(root == nullptr){
            x.push_back(INT_MAX);
            return;
        }
        x.push_back(root->val);
        inorder(root->left, x);
        inorder(root->right, x);
        return;
    }
    bool isSameTree(TreeNode* p, TreeNode* q) {
        vector<int> a;
        vector<int> b;
        inorder(p, a);
        inorder(q, b);
        if(a.size()!=b.size())return false;
        for(int i=0;i<a.size();i++)if(a[i]!=b[i])return false;
        return true;
    }
};