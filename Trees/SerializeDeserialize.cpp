#include<bits/stdc++.h>
using namespace std;

class N{
    public:
    int mi,ma,sz;
    N(int x,int y,int s){
        mi=x; ma=y; sz=s;
    }
};

class solution{
public:
   string serialize(TreeNode* root) {
        string ans;
        if(!root) return ans;
        queue<TreeNode*> q; q.push(root);
        while(!q.empty()){
            auto t=q.front(); q.pop();
            if(!t) ans+="#,";
            else {
                ans+=to_string(t->val);
                ans+=",";
                q.push(t->left);
                q.push(t->right);
            }
        }
        return ans;

    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
         if(data.empty()) return nullptr;
         stringstream st(data);
         string s;
         getline(st,s,',');
         queue<TreeNode*> q;
         TreeNode* root=new TreeNode(stoi(s));
         q.push(root);

         while(!q.empty()){
            auto t=q.front(); q.pop();
            getline(st,s,',');

            if(s!="#"){
                t->left=new TreeNode(stoi(s));
                q.push(t->left);
            }
            getline(st,s,',');

            if(s!="#"){
                t->right=new TreeNode(stoi(s));
                q.push(t->right);
            }
         }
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