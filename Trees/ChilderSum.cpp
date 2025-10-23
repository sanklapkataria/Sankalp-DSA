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
    int isSumProperty(Node *root) {
        // Add your code here
        return check(root);
    }
    
    bool check(Node* root){
        if(!root) return true;
        if(!root->left && !root->right) return true;
        int x=0,y=0;
        if(root->left) x=root->left->data;
        if(root->right) y=root->right->data;
        if(root->data != x+y) return false;
        bool l=check(root->left);
        bool r=check(root->right);
        return l && r;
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