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
  Node* copyRandomList(Node* head) {
        map<Node*,Node*> mp;
        Node* temp=head;
        while(temp){
            Node* x=new Node(temp->val);
            mp[temp]=x;
            temp=temp->next;
        }

        temp=head;
        while(temp){
          Node* x=mp[temp];
          x->next=mp[temp->next];
          x->random=mp[temp->random];
          temp=temp->next;
        }

        return mp[head];
       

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