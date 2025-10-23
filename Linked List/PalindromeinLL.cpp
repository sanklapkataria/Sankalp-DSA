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
   ListNode* reverseLL(ListNode* head){
        ListNode* prev=nullptr;
        ListNode* cur=head;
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
    bool isPalindrome(ListNode* head) {
        ListNode* slow=head;
        ListNode* fast=head;
        while(fast && fast->next) slow=slow->next,fast=fast->next->next;
        ListNode* t=reverseLL(slow);
        ListNode* v=head;
        while(t && v){
            if(t->val != v->val) return false;
            t=t->next;
            v=v->next;
        }
        return true;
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