/* Structure of Binary Tree Node
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int data) {
        data = val;
        left = right = nullptr;
    }
};*/

class Solution {
  public:
   void solve(Node* root,vector<int>&ans,int d){
             if(root == nullptr) return ;
             if(d > ans.size()){
                 ans.push_back(root->data);
             }
                
                 solve(root->left,ans,d+1);
                  solve(root->right,ans,d+1);
     }
     vector<int> leftView(Node* root) {

       vector<int>ans;
       int d = 1;
       if(root == nullptr) return ans;


       solve(root,ans,d);
       return ans;
     }
};