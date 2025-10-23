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
   ListNode *getIntersectionNode(ListNode *heada, ListNode *headb) {
        int n1=0,n2=0;
        ListNode* l1=heada;
        ListNode* l2=headb;
        while(l1->next) n1++,l1=l1->next;
        while(l2->next) n2++,l2=l2->next;
        l1=heada; l2=headb;
        if(n1>n2){
            int x=n1-n2;
            while(x) x--,l1=l1->next;
        }
        else {
            int x=n2-n1;
            while(x) x--,l2=l2->next;
        }
        while(l1!=l2){
          l1=l1->next;
          l2=l2->next;
        }
        return l1;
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