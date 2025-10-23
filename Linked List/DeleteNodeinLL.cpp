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
  void deleteNode(ListNode* node) {
        ListNode* prev=nullptr;
        while(node->next){
            prev=node;
            node->val=node->next->val;
            node=node->next;
        }
        prev->next=nullptr;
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