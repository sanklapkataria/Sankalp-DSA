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
  bool isValidBST(TreeNode* root) {
        return find(root,LLONG_MIN,LLONG_MAX);
    }
    bool find(TreeNode* root,long mi,long ma){
        if(!root) return true;
        if(root->val<=mi || root->val>=ma) return false;
        bool x=find(root->left,mi,root->val);
        bool y=find(root->right,root->val,ma);
        return x && y;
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