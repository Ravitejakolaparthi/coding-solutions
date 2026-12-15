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
    TreeNode * constructTree(vector<int>&postorder,int pStart,int pEnd,vector<int>&inorder,int iStart,int iEnd,map<int,int>&mpp){
        if(pStart < pEnd || iStart > iEnd) return NULL;
        TreeNode * Node = new TreeNode(postorder[pStart]);
        int inNode = mpp[Node->val];
        int rightnums = iEnd - inNode;

        Node->right  = constructTree(postorder,pStart-1,pStart-rightnums,inorder,inNode+1,iEnd,mpp);
        Node->left = constructTree(postorder,pStart-1-rightnums,pEnd,inorder,iStart,inNode-1,mpp);
        return Node;
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        TreeNode * root = new TreeNode();
        map<int,int>mpp;
        for(int i = 0;i<inorder.size();i++){
            mpp[inorder[i]] = i;
        }
        root = constructTree(postorder,postorder.size()-1,0,inorder,0,inorder.size()-1,mpp);
        return root;
    }
};