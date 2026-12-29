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
    TreeNode* subarray(vector<int>& nums,int start,int end){
        if(start==end){
            return nullptr;
        }
        int max=INT_MIN,index=-1;
        for(int i=start;i<end;i++){
            if(max<nums[i]){
                max=nums[i];
                index=i;
            }
        }
        TreeNode* temp=new TreeNode(max);
        temp->left=subarray(nums,start,index);
        temp->right=subarray(nums,index+1,end);
        return temp;
    }
    TreeNode* constructMaximumBinaryTree(vector<int>& nums) {
        int n=nums.size();
        int max=INT_MIN,index=-1;
        for(int i=0;i<n;i++){
            if(max<nums[i]){
                max=nums[i];
                index=i;
            }
        }
        TreeNode* root=new TreeNode(max);
        root->left=subarray(nums,0,index);
        root->right=subarray(nums,index+1,n);
        return root;
    }
};