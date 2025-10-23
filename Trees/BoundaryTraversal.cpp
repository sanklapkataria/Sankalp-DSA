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
   vector<int> ans;
    vector<int> boundaryTraversal(Node *root) {
        // code here
        if(!root) return ans;
        if(root->left || root->right) ans.push_back(root->data);
        findleft(root->left);
        findleaf(root);
        findright(root->right);
        return ans;
    }
    
    void findleft(Node* root){
        if(!root) return;
        if(!root->left && !root->right) return;
        ans.push_back(root->data);
        if(root->left) findleft(root->left);
        else if(root->right) findleft(root->right);
    }
     void findleaf(Node* root){
        if(!root) return;
        if(!root->left && !root->right) {ans.push_back(root->data); return;}
        findleaf(root->left);
        findleaf(root->right);
    }
    
     void findright(Node* root){
        if(!root) return;
        if(!root->left && !root->right) return;
       
        if(root->right) findright(root->right);
        else if(root->left) findright(root->left);
        ans.push_back(root->data);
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