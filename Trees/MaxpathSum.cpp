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
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
    int n=inorder.size();
    for(int i=0;i<n;i++) mp[inorder[i]]=i;
    TreeNode* root =find(preorder,inorder,0,n-1,0,n-1);
    return root;
    }

    TreeNode* find(vector<int>& preorder, vector<int>& inorder,int prestart,int preend,int instart,int inend){
        if(prestart>preend || instart>inend) return nullptr;
        int idx=mp[preorder[prestart]];
        TreeNode* root=new TreeNode(preorder[prestart]);
        int nums=idx-instart;

        root->left=find(preorder,inorder,prestart+1,prestart+nums,instart,idx-1);

        root->right=find(preorder,inorder,prestart+nums+1,preend,idx+1,inend);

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