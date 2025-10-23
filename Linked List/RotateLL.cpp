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
   ListNode* rotateRight(ListNode* head, int k) {
        if(!head) return head;
        int sz=0;
        ListNode* temp=head;
        while(temp) sz++,temp=temp->next;
        k=k%sz;
        if(k==0) return head;
        int n=sz-k;
        cout<<k<<" "<<n<<endl;
        temp=head;
        ListNode* t=nullptr;
        while(n) {
            if(n==1) t=temp;
            n--;temp=temp->next;
            
        }
        if(t){
            ListNode* ans=temp;
            t->next=nullptr;
            while(temp->next) temp=temp->next;
            temp->next=head;
            return ans;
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