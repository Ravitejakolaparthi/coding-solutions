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
    TreeNode * constructTree(vector<int>&postorder,int Pstart,int Pend,vector<int>&preorder,int pStart,int pEnd,map<int,int>&mpp)
    {
        if(Pstart <= Pend || pStart > pEnd) return NULL;
        TreeNode * Node  = new TreeNode(preorder[pStart]);
        if(pStart == pEnd) return Node; 
        int correctNode = preorder[pStart+1];
        int currNode = mpp[correctNode];
        int numsleft = currNode - Pend+1;

        Node->left = constructTree(postorder,currNode,Pend,preorder,pStart+1,pStart+numsleft,mpp);
        Node->right = constructTree(postorder,Pstart-1,Pstart-1-currNode,preorder,pStart+numsleft+1,pEnd,mpp);
        return Node; 

    }
    TreeNode* constructFromPrePost(vector<int>& preorder, vector<int>& postorder) {
            map<int,int>mpp;
            for(int i = 0;i<preorder.size();i++){
                mpp[postorder[i]]=i;
            }   
            TreeNode * root = constructTree(postorder,postorder.size()-1,0,preorder,0,preorder.size()-1,mpp);
            return root;
    }
};