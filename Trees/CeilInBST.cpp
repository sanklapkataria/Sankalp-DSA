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
 int ans=INT_MAX;
 void find(Node* root,int x){
        if(!root) return ;
        if(root->data>=x && root->data<=ans){
            ans=root->data;
            find(root->left,x);
        }
        else find(root->right,x);
}
int findCeil(Node* root, int x) {
    // Your code here
     ans=INT_MAX;
     find(root,x);
     if(ans==INT_MAX) ans=-1;
     return ans;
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