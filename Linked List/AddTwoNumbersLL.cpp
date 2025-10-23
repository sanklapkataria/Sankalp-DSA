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
  ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        int cary=0;
        ListNode* ans=l1;
        ListNode* v=nullptr;
        while(l1 && l2){
            int x=l1->val + l2->val+cary;
            if(x>9) cary=1,x=abs(10-x);
            else cary=0;
            l1->val=x;
            if(!l1->next) v=l1;
            l1=l1->next;
            l2=l2->next;
           
        }
        while(l1) {
             int x=l1->val+cary;
             if(x>9) cary=1,x=10-x;
             else cary=0;
             l1->val=x;
             if(!l1->next) v=l1;
             l1=l1->next;
        }
        while(l2){
             int x=l2->val+cary;
             if(x>9) cary=1,x=abs(10-x); 
             else cary=0;
             ListNode* t=new ListNode(x);
             v->next=t;
             v=v->next;
             l2=l2->next;
        }
        if(cary){
             ListNode* t=new ListNode(cary);
             if(v) v->next=t;
             else l1->next=t;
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
   ListNode* t=new ListNode(1);
   ListNode* v=new ListNode(2);
   t->next=v;
   Solution s;

}