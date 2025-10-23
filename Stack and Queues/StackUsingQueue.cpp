#include<bits/stdc++.h>
using namespace std;

class solution{
public:
 queue<int> q;
    MyStack() {
        
    }
    
    void push(int x) {
        int n=q.size();
        q.push(x);
        for(int i=0;i<n;i++) q.push(q.front()),q.pop();

    }
    
    int pop() {
        int ans=q.front();
        q.pop();
        return ans;
    }
    
    int top() {
        if(q.empty()) return -1;
        int ans=q.front();
        return ans;
    }
    
    bool empty() {
        if(q.empty()) return true;
        return false;
    }
};

int main(){

   #ifndef ONLINE_JUDGE
    freopen("inp.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
  #endif
   ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
   Solution s;

}