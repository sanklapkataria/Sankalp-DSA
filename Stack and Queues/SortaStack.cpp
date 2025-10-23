#include<bits/stdc++.h>
using namespace std;

class solution{
public:
   void insert(stack<int>& st,int x){
    if(st.empty() || x>st.top()){
        st.push(x);
        return ;
    }
    int temp=st.top(); st.pop();
    insert(st,x);
    st.push(temp);
}
void sortstack(stack<int>& st){
    if(!st.empty()){
        int x=st.top(); st.pop();
        sortstack(st);
        insert(st,x);
    }
}
void SortedStack ::sort() {
    // Your code here
    sortstack(s);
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