#include<bits/stdc++.h>
using namespace std;

class solution{
public:
 
 int largestRectangleArea(vector<int>& heights) {
        int n=heights.size();
        stack<int> st;
        vector<int> left(n);
        vector<int> right(n);
        for(int i=0;i<n;i++){
            while(!st.empty() && heights[i]<=heights[st.top()]) st.pop();
            if(st.empty()) left[i]=0;
            else left[i]=st.top()+1;
            st.push(i);
         }
         while(!st.empty()) st.pop();

         for(int i=n-1;i>=0;i--){
             while(!st.empty() && heights[i]<=heights[st.top()]) st.pop();
             if(st.empty()) right[i]=n-1;
             else right[i]=st.top()-1;
             st.push(i);
         }
         int ans=0;
         for(int i=0;i<n;i++){
            ans=max(ans,(right[i]-left[i]+1)*heights[i]);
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