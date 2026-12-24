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
    void solve(TreeNode* root, vector<int>& path,vector<vector<int>>& ans) {
        if (root == nullptr) {
            return;
        }
        path.push_back(root->val);
        if (root->left == nullptr && root->right == nullptr) {
            ans.push_back(path);
        }
        solve(root->left, path, ans);
        solve(root->right, path, ans);
        path.pop_back();
    }
    int sumRootToLeaf(TreeNode* root) {
        vector<vector<int>> ans;
        vector<int> path;
        solve(root, path, ans);
        int sum=0;
        for(int i=0;i<ans.size();i++){
           for(int j=0;j<ans[i].size();j++){
                int n=ans[i].size();
                sum+=pow(2,n-j-1)*ans[i][j];
           }
        }
        return sum;
    }
};