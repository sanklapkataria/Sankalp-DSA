#include<bits/stdc++.h>
using namespace std;

class solution{
public:
  vector<int> nextSmallerElement(vector<int> &arr, int n)
{
    // Write your code here.
     //int n=arr.size();
        stack<int> st;
        vector<int> ans(n);
        for(int i=n-1;i>=0;i--){
            if(st.empty()) ans[i]=-1;
            int f=0;
            while(!st.empty()){
                int x=st.top();
                if(x<arr[i]) {f=1,ans[i]=x;break;}
                st.pop();
            }
            st.push(arr[i]);
            if(!f) ans[i]=-1;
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
   Solution s;

}