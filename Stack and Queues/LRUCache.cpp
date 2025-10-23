#include<bits/stdc++.h>
using namespace std;

class solution{
public:
  class LRUCache {
public:
    class Node {
        public:
        int key,val;
        Node* next;
        Node* prev;
        Node(int k,int v){
            key=k;
            val=v;
        }
    };

    map<int,Node*> mp;
    Node* head=new Node(-1,-1);
    Node* tail=new Node(-1,-1);
    int cap;
    LRUCache(int capacity) {
        cap=capacity;
        head->next=tail;
        tail->prev=head;
    }
    
    void deletenode(Node* n){
        Node* pre=n->prev;
        Node* nxt=n->next;
        pre->next=nxt;
        nxt->prev=pre;
    }

    void addnode(Node* n){
        Node* t=head->next;
        head->next=n;
        n->next=t;
        t->prev=n;
        n->prev=head;
    }
    int get(int key) {
        if(mp.find(key)!=mp.end()) {
            Node* t=mp[key];
            mp.erase(key);
            deletenode(t);
            addnode(t);
            mp[key]=head->next;
            return t->val;
        }
        return -1;
    }
    
    void put(int key, int value) {
        if(mp.find(key)!=mp.end()){
            Node* t=mp[key];
            mp.erase(key);
            deletenode(t);
            Node* n=new Node(key,value);
            addnode(n);
            mp[key]=n;
        }
        else {
        if(mp.size()==cap){
            Node* t=tail->prev;
            mp.erase(t->key);
            deletenode(tail->prev);
            
        }
        Node* n=new Node(key,value);
        addnode(n);
        mp[key]=n;
       }
    }
};

};

int main(){

   #ifndef ONLINE_JUDGE
    freopen("inp.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
  #endif
   ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
   Solution s;

}