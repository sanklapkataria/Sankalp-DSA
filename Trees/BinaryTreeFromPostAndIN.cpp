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
  map<int,int> mp;
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
    if(inorder.size()!=postorder.size()) return nullptr;
    int n=inorder.size();
    for(int i=0;i<n;i++) mp[inorder[i]]=i;
    TreeNode* root =find(inorder,postorder,0,n-1,0,n-1);
    return root;
    }

     TreeNode* find(vector<int>& inorder, vector<int>& postorder,int poststart,int postend,int instart,int inend){
        if(poststart>postend || instart>inend) return nullptr;
        int idx=mp[postorder[postend]];
        TreeNode* root=new TreeNode(postorder[postend]);
        int nums=idx-instart;

        root->left=find(inorder,postorder,poststart,poststart+nums-1,instart,idx-1);

        root->right=find(inorder,postorder,poststart+nums,postend-1,idx+1,inend);

        return root;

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