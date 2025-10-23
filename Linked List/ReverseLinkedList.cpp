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
  ListNode* reverseList(ListNode* head) {
        if(!head) return head;
        ListNode* cur=head;
        ListNode* prev=nullptr;
        ListNode* nxt=head->next;
        while(cur->next){
           cur->next=prev;
           prev=cur;
           cur=nxt;
           nxt=cur->next;
        }
        cur->next=prev;
        return cur;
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