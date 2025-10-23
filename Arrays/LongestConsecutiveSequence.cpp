#include<bits/stdc++.h>
using namespace std;
class solution{
public:
    int longestConsecutive(vector<int>& nums) {
        set<int> st;
        for(auto it : nums) st.insert(it);
        int ans=0;
        for(auto it : nums){
            int num=it;
            if(st.find(num-1)==st.end()){
                int count=1;
                while(st.find(num+1)!=st.end()) st.erase(num+1),count++,num++;
                ans=max(ans,count);
            }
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