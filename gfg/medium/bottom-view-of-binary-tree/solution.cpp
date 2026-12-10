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






