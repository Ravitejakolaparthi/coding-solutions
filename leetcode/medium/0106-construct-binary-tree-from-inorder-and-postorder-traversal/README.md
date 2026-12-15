# Construct Binary Tree from Inorder and Postorder Traversal

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given two integer arrays `inorder` and `postorder` where `inorder` is the inorder traversal of a binary tree and `postorder` is the postorder traversal of the same tree, construct and return  *the binary tree*.

 

Original
C++
 **Example 1:** 

```
Input: inorder = [9,3,15,20,7], postorder = [9,15,7,20,3]
Output: [3,9,20,null,null,15,7]

```

 **Example 2:** 

```
Input: inorder = [-1], postorder = [-1]
Output: [-1]

```

 

 **Constraints:** 

- 1 <= inorder.length <= 3000
- postorder.length == inorder.length
- -3000 <= inorder[i], postorder[i] <= 3000
- inorder and postorder consist of unique values.
- Each value of postorder also appears in inorder.
- inorder is guaranteed to be the inorder traversal of the tree.
- postorder is guaranteed to be the postorder traversal of the tree.

## Solution

**Language:** C++  
**Runtime:** 4 ms (beats 70.31%)  
**Memory:** 27.5 MB (beats 17.92%)  
**Submitted:** 2026-12-15T05:12:22.146Z  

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
```

---

[View on LeetCode](https://leetcode.com/problems/construct-binary-tree-from-inorder-and-postorder-traversal/)