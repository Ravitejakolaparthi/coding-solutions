# Bottom View of Binary Tree

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a binary tree, and your task is to return its bottom view. The bottom view of a binary tree is the set of nodes visible when the tree is viewed from the bottom.

 **Note:** If there are multiple bottom-most nodes for a horizontal distance from the root, then the latter one in the level order traversal is considered.

 **Examples :** 

```
Input: root = [1, 2, 3, 4, 5, N, 6]
    
Output: [4, 2, 5, 3, 6]
Explanation: The Green nodes represent the bottom view of below binary tree.
    

```

```
Input: root = [20, 8, 22, 5, 3, 4, 25, N, N, 10, 14, N, N, 28, N]
    
Output: [5, 10, 4, 28, 25]
Explanation: The Green nodes represent the bottom view of below binary tree.
    
```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-10T17:35:17.142Z  

```cpp
/*
Definition for Node
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/

class Solution {
  public:
    vector<int> bottomView(Node *root) {
        // code here
        vector<int>ans;
        queue<pair<Node*,int>>q;
        map<int,int>mpp;
        int line = 0;
        if(root == nullptr) return ans;
        q.push({root,line});
        while(!q.empty()){
            auto it = q.front();
            q.pop();
            Node * node = it.first;
            int l = it.second;
            mpp[l] = node->data;
                    if(node->left != nullptr){
                       q.push({node->left,l-1});
                   }
                   if(node->right != nullptr){
                       q.push({node->right,l+1});
                   }
            
        }
        for(auto it : mpp){
            ans.push_back(it.second);
        }
        
        return ans;
    }
};







```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/bottom-view-of-binary-tree/1)