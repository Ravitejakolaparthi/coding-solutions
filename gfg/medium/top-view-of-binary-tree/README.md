# Top View of Binary Tree

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a binary tree, task is to return its top view. The top view of a binary tree is the set of nodes visible when the tree is viewed from the top.

- Return the nodes from the leftmost node to the rightmost node.
- If multiple nodes overlap at the same horizontal position, only the topmost (closest to the root) node is included in the view. 

 **Examples:** 

```
Input: root = [1, 2, 3]
Output: [2, 1, 3]
Explanation: The Green colored nodes represents the top view in the below Binary tree.
 
```

```
Input: root = [10, 20, 30, 40, 60, 90, 100]
Output: [40, 20, 10, 30, 100]
Explanation: The Green colored nodes represents the top view in the below Binary tree.

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-10T10:00:20.182Z  

```cpp
/* 
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
}; */

class Solution {
  public:
    vector<int> topView(Node *root) {
        vector<int>ans;
        if(root == nullptr)  return ans;
        queue<pair<Node*,int>>q;
        map<int,int>mpp; 
        int line = 0;
        q.push({root,line});
        while(!q.empty()){
            auto it = q.front();
            q.pop();
            Node * node = it.first;
            int l = it.second;
            if(mpp.find(l) == mpp.end()){
                mpp[l] = node->data;
            }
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

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/top-view-of-binary-tree/1)