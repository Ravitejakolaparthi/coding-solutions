# Construct Binary Tree from Preorder and Inorder Traversal

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given two integer arrays `preorder` and `inorder` where `preorder` is the preorder traversal of a binary tree and `inorder` is the inorder traversal of the same tree, construct and return  *the binary tree*.

 

Original
C++
 **Example 1:** 

```
Input:vector<int> preorder = {3, 9, 20, 15, 7};vector<int> inorder = {9, 3, 15, 20, 7};Output: [3,9,20,null,null,15,7]

```

 **Example 2:** 

```
Input:vector<int> preorder = {-1};vector<int> inorder = {-1};Output: [-1]

```

 

 **Constraints:** 

- 1 <= preorder.length <= 3000
- inorder.length == preorder.length
- -3000 <= preorder[i], inorder[i] <= 3000
- preorder and inorder consist of unique values.
- Each value of inorder also appears in preorder.
- preorder is guaranteed to be the preorder traversal of the tree.
- inorder is guaranteed to be the inorder traversal of the tree.

## Solution

**Language:** C++  
**Runtime:** 4 ms (beats 74.04%)  
**Memory:** 27.5 MB (beats 20.38%)  
**Submitted:** 2026-12-14T09:35:44.385Z  

```cpp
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
```

---

[View on LeetCode](https://leetcode.com/problems/construct-binary-tree-from-preorder-and-inorder-traversal/)