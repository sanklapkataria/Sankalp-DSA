#include<bits/stdc++.h>
using namespace std;

class solution{
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int n1=nums1.size();
        int n2=nums2.size();
         map<int,int> mp;
         stack<int> st;
         for(int i=n2-1;i>=0;i--){
           if(st.empty()) mp[nums2[i]]=-1;
           int f=0;
           while(!st.empty()) {
            int x=st.top();
            if(x<nums2[i]) st.pop();
            else {f=1,mp[nums2[i]]=x;break;}
           }
           if(!f) mp[nums2[i]]=-1;
           st.push(nums2[i]);
         }
         vector<int> ans;
         for(int i=0;i<n1;i++) ans.push_back(mp[nums1[i]]);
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