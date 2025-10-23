#include<bits/stdc++.h>
using namespace std;

class solution{
public:
    stack<int> st1;
    stack<int> st2;

    MyQueue() {
        
    }
    
    void push(int x) {
        st1.push(x);
    }
    
    int pop() {
        if(st2.empty()){
            while(!st1.empty()) st2.push(st1.top()),st1.pop();

        }
        int ans=st2.top(); st2.pop();
        return ans;
    }
    
    int peek() {
         if(st2.empty()){
            while(!st1.empty()) st2.push(st1.top()),st1.pop();

        }
        int ans=st2.top(); 
        return ans;
    }
    
    bool empty() {
        int sz=st1.size()+st2.size();
        if(sz==0) return true;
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