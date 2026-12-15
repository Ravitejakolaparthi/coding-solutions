# Construct Binary Tree from Preorder and Postorder Traversal

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given two integer arrays, `preorder` and `postorder` where `preorder` is the preorder traversal of a binary tree of  **distinct**  values and `postorder` is the postorder traversal of the same tree, reconstruct and return  *the binary tree*.

If there exist multiple answers, you can  **return any**  of them.

 

Original
C++
 **Example 1:** 

```
Input: preorder = [1,2,4,5,3,6,7], postorder = [4,5,2,6,7,3,1]
Output: [1,2,3,4,5,6,7]

```

 **Example 2:** 

```
Input: preorder = [1], postorder = [1]
Output: [1]

```

 

 **Constraints:** 

- 1 <= preorder.length <= 30
- 1 <= preorder[i] <= preorder.length
- All the values of preorder are unique.
- postorder.length == preorder.length
- 1 <= postorder[i] <= postorder.length
- All the values of postorder are unique.
- It is guaranteed that preorder and postorder are the preorder traversal and postorder traversal of the same binary tree.

## Solution

**Language:** C++  
**Runtime:** 3 ms (beats 51.47%)  
**Memory:** 28.8 MB (beats 7.23%)  
**Submitted:** 2026-12-15T09:27:49.029Z  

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
    TreeNode * constructTree(vector<int>&postorder,int Pstart,int Pend,vector<int>&preorder,int pStart,int pEnd,map<int,int>&mpp)
    {
        if(Pstart < Pend || pStart > pEnd) return NULL;
        TreeNode * Node  = new TreeNode(preorder[pStart]);
        if(pStart == pEnd) return Node; 
        int correctNode = preorder[pStart+1];
        int currNode = mpp[correctNode];
        int numsleft = currNode - Pend+1;

        Node->left = constructTree(postorder,currNode,Pend,preorder,pStart+1,pStart+numsleft,mpp);
        Node->right = constructTree(postorder,Pstart-1,currNode+1,preorder,pStart+numsleft+1,pEnd,mpp);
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
```

---

[View on LeetCode](https://leetcode.com/problems/construct-binary-tree-from-preorder-and-postorder-traversal/)