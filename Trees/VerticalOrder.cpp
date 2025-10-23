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
     vector<vector<int>> verticalTraversal(TreeNode* root) {
        queue<pair<TreeNode*,pair<int,int>>> q;
        q.push({root,{0,0}});
         map<int,map<int,multiset<int>>> mp;
        
        while(!q.empty()){
            auto it = q.front(); q.pop();
            TreeNode* n=it.first;
            int xlevel=it.second.first;
            int ylevel=it.second.second;

            mp[xlevel][ylevel].insert(n->val);
            
            if(n->left) q.push({n->left,{xlevel-1,ylevel+1}});
            
            if(n->right) q.push({n->right,{xlevel+1,ylevel+1}});
        }
        vector<vector<int>> ans;
        for(auto it : mp){
            vector<int> v;
            for(auto i : it.second){
               v.insert(v.end(),i.second.begin(),i.second.end());
               
            }
            ans.push_back(v);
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