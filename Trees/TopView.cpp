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
    vector<int> topView(Node *root) {
        // code here
        queue<pair<Node*,int>> q;
        q.push({root,0});
        map<int,int> mp;
        
        while(!q.empty()){
            auto it = q.front(); q.pop();
            Node* n=it.first;
            int level=it.second;
            if(mp.find(level)==mp.end()) mp[level]=n->data;
            
            if(n->left) q.push({n->left,level-1});
            
            if(n->right) q.push({n->right,level+1});
        }
        vector<int> ans;
        for(auto it : mp){
            ans.push_back(it.second);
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