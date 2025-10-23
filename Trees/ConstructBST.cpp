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
  TreeNode* sortedArrayToBST(vector<int>& nums) {
        int n=nums.size();
        return find(0,n-1,nums);
    }
    TreeNode* find(int i,int j,vector<int>& nums){
        if(i>j) return nullptr;
        int mid=(i+j)/2;
        TreeNode* node=new TreeNode(nums[mid]);
        node->left=find(i,mid-1,nums);
        node->right=find(mid+1,j,nums);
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