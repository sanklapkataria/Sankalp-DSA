#include<bits/stdc++.h>
using namespace std;
class solution{
public:
  
 Node* cloneGraph(Node* node) {
        queue<Node*> q;
        if(!node) return node;
        map<Node*,Node*> mp;
        Node* t=new Node(1);
        mp[node]=t; q.push(node);

        while(!q.empty()){
            Node* x=q.front(); q.pop();
            for(auto it :x->neighbors){
                if(mp.find(it)==mp.end()){
                    Node* y=new Node(it->val);
                    mp[it]=y; q.push(it);
                }
               
               mp[x]->neighbors.push_back(mp[it]);
            }
        }
        return t;
    }
};

int main(){

   #ifndef ONLINE_JUDGE
    freopen("inp.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
  #endif
   ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
   solution sol ;

}