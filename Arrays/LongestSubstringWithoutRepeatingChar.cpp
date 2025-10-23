#include<bits/stdc++.h>
using namespace std;
class solution{
public:
  int lengthOfLongestSubstring(string s) {
        int i=0,j=0;
        int n=s.length();
        set<char> st;
        int ans=0;
        while(i<=j && i<n && j<n){
            if(st.find(s[j])!=st.end()) {
                st.erase(s[i]); i++;
            }
            else ans=max(ans,j-i+1),st.insert(s[j]),j++;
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