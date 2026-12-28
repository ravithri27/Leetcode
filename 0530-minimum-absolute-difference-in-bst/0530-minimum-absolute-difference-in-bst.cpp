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
    void solve(TreeNode* root,vector<int>& arr){
        if(root==nullptr)return;
        solve(root->left,arr);
        arr.push_back(root->val);
        solve(root->right,arr);
    }
    int getMinimumDifference(TreeNode* root) {
        int diff=INT_MAX;
        vector<int> arr;
        solve(root,arr);
        for(int i=1;i<arr.size();i++){
            if(diff>abs(arr[i]-arr[i-1])){
                diff=abs(arr[i]-arr[i-1]);
            }
        }
        return diff;
    }
};