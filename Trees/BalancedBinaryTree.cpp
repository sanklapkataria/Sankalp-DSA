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
    bool isBalanced(TreeNode* root) {
        int ans= find(root);
        if(ans==-1) return false;
        return true;

    }

    int find(TreeNode* root){
        if(!root) return 0;

        int lh=find(root->left);
        int rh=find(root->right);
         if(lh==-1 || rh==-1) return -1;
       
        if(abs(lh-rh)>1) return -1;
        
        return 1+max(lh,rh);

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