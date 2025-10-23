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
    int widthOfBinaryTree(TreeNode* root) {
        queue<pair<TreeNode*,int>> q;
        q.push({root,0});
        int ans=0;
        while(!q.empty()){
            int sz=q.size();
            int x,y;
            for(int i=0;i<sz;i++){
                auto it = q.front(); q.pop();
                TreeNode* node=it.first;
                unsigned int ind=it.second;
                if(i==0) x=ind;
                if(i==sz-1) y=ind;
                if(node->left) q.push({node->left,2*ind+1});
                if(node->right) q.push({node->right,2*ind+2});
            }
            ans=max(ans,y-x+1);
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