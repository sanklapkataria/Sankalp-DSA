#include<bits/stdc++.h>
using namespace std;

class ListNode{
  public:
    int val;
    ListNode* next;

    ListNode(int data ){
        val=data;
        next=nullptr;
    }

};
class solution{
public:
   Node* merge(Node* l1,Node* l2) {
        Node* dummy=new Node(-1);
        Node* temp=dummy;
        
        while(l1 && l2){
            if(l1->data <= l2->data){
                temp->bottom=l1;
                l1=l1->bottom;
            }
            else {
                temp->bottom=l2;
                l2=l2->bottom;
            }
            temp=temp->bottom;
        }
        if(l1) temp->bottom=l1;
        if(l2) temp->bottom=l2;
        
        return dummy->bottom;
    }
    Node *flatten(Node *root) {
        // Your code here
        Node* head=root;
        while(root && root->next){
            root=merge(root,root->next);
            root=root->next;
        }
        return head;
    }
};

int main(){

   #ifndef ONLINE_JUDGE
    freopen("inp.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
  #endif
   ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
   ListNode* t=new ListNode(1);
   ListNode* v=new ListNode(2);
   t->next=v;
   Solution s;

}