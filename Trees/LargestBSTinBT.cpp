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
  int largestBst(Node *root) {
        // Your code here
        
        auto ans=find(root);
        return ans.sz;
    }
    
    N find(Node* root){
        if(!root) return N(INT_MAX,INT_MIN,0);
        
        auto l=find(root->left);
        auto r=find(root->right);
        
        if(root->data>l.ma && root->data < r.mi){
            return N(min(root->data,l.mi),max(root->data,r.ma),l.sz+r.sz+1);
        }
        
        return N(INT_MIN,INT_MAX,max(l.sz,r.sz));
        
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