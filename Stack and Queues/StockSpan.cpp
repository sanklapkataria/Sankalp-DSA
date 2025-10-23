#include<bits/stdc++.h>
using namespace std;

class solution{
public:
 
  StockSpanner() {
        
    }
    stack<int> st;
    vector<int> left;
    vector<int> v;
    int next(int price) {
        v.push_back(price);
        if(st.empty()) {
            st.push(0);
            left.push_back(0);
            return 1;
        }
        while(!st.empty() && price>= v[st.top()]) st.pop();
        int sz=left.size();
        if(st.empty()) left.push_back(sz+1);
        else left.push_back(sz-st.top());
        st.push(sz);
        return left[left.size()-1];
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