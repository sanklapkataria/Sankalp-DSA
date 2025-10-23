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
 stack<TreeNode*> st;
    BSTIterator(TreeNode* root) {
        pushnodes(root);
    }
    
    int next() {
        TreeNode* t=st.top(); st.pop();
        pushnodes(t->right);
        return t->val;
    }
    
    bool hasNext() {
        return !st.empty();
    }
    void pushnodes(TreeNode* root){
        TreeNode* tmp=root;
        while(tmp) st.push(tmp),tmp=tmp->left;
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