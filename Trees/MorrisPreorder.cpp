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
     vector<int> preorderTraversal(TreeNode* root) {
       if(!root) return {};
       TreeNode* cur=root;
       vector<int> ans;
       while(cur){
          if(!cur->left){
            ans.push_back(cur->val);
            cur=cur->right;
          }
          else {
            TreeNode* prev = cur->left;
            while(prev->right && prev->right!=cur) prev=prev->right;
            if(prev->right){ // delete the connection
               prev->right=nullptr;
               
               cur=cur->right;
            }
            else {
                prev->right=cur;
                ans.push_back(cur->val);
                cur=cur->left;
            }
          }
       }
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