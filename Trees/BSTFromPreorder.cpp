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
 int i=0;
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        return find(i,1000000,preorder);
    }
    TreeNode* find(int& i,int bound,vector<int>& preorder){
        cout<<i<<endl;
        if(i==preorder.size() || preorder[i]>bound) return nullptr;
        TreeNode* node=new TreeNode(preorder[i]); i++;
        node->left=find(i,node->val,preorder);
        node->right=find(i,bound,preorder);
        return node;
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