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
   ListNode* removeNthFromEnd(ListNode* head, int n) {
        int sz=1;
        ListNode* temp=head;
        while(temp->next) sz++,temp=temp->next;
        n=sz-n;
        temp=head;
        ListNode* prev=nullptr;
        if(n==0){
         head=head->next;
         return head;
        }
        while(n){
            if(n==1) prev=temp;
            temp=temp->next;
            n--;
           
        }
        prev->next=temp->next;
       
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