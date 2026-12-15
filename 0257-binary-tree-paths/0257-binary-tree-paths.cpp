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
    void printPaths(TreeNode* root,string st,vector<string>& str){
        if(root==nullptr){
            return;
        }
        st = st + to_string(root->val);
        if (root->left == nullptr && root->right == nullptr) {
            str.push_back(st);
            return;
        }
        st=st + "->";
        printPaths(root->left, st,str);
        printPaths(root->right, st,str);
    }
    vector<string> binaryTreePaths(TreeNode* root) {
        if(root==nullptr){
            return {};
        }
        vector<string> str;
        printPaths(root,"",str);
        return str;
    }
};