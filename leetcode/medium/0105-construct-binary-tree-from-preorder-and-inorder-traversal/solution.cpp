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
    TreeNode* constructTree(vector<int>&preorder,int pStart,int pEnd,vector<int>&inorder,int iStart,int iEnd,map<int,int>&mpp){
        if(pStart>pEnd || iStart > iEnd) return NULL;
        TreeNode * Node = new TreeNode(preorder[pStart]);
        int inNode = mpp[Node->val];
        int leftnums = inNode - iStart;
        Node->left = constructTree(preorder,pStart+1,pStart+leftnums,inorder,iStart,inNode-1,mpp);
        Node->right = constructTree(preorder,pStart+leftnums+1,pEnd,inorder,inNode+1,iEnd,mpp);
        return Node;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        map<int,int>mpp;
        for(int i = 0;i<inorder.size();i++){
            mpp[inorder[i]] = i;
        }
       TreeNode * root =  constructTree(preorder,0,preorder.size()-1,inorder,0,inorder.size(),mpp);
        return root;
    }
};