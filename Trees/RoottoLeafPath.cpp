#include<bits/stdc++.h>
using namespace std;

struct Node{
  int data;
  Node* left;
  Node* right;
  Node(int val){
    data=val;
    left=nullptr;
    right=nullptr;
  }
};
class solution{
public:
     public:
   vector<vector<int>> ans;
    vector<vector<int>> Paths(Node* root) {
        // code here
        vector<int> v;
        find(root,v);
        return ans;
    }
    
    void find(Node* root,vector<int>& v){
        
        if(!root) return;
        v.push_back(root->data);
        if(!root->left && !root->right) ans.push_back(v);
        find(root->left,v);
        find(root->right,v);
        v.pop_back();
        
    }
};

int main(){

   #ifndef ONLINE_JUDGE
    freopen("inp.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
  #endif
   ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
   Node* root= new Node(1);
   root->left= new Node(2);
   root->right= new Node(3);
   root->left->left=new Node(4);
   root->left->right= new Node(5);
   solution sol ;
   vector<int> ans= sol.inorderTraversal(root);
   for(auto it : ans) cout<<it<<endl;

}