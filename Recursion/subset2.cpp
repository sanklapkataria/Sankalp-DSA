#include<bits/stdc++.h>
using namespace std;
class solution{
  public:

     vector<vector<int>> ans;
    set<vector<int>> st;
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> v;
        findsubset(0,nums,v);
        ans.push_back({});
        for(auto it : st) ans.push_back(it);
        sort(ans.begin(),ans.end());
        return ans;
    }

    void findsubset(int id,vector<int>& nums,vector<int>& v){
       // for every index we have two choice include it or not in the answer
       if(id==nums.size()) return;
       v.push_back(nums[id]);
       st.insert(v);
       findsubsetsum(id+1,nums,v); // picking the index for the answer 
       v.pop_back();
       findsubsetsum(id+1,nums,v); // not picking up the index for the answer 
    }

  // without set implementation
    void findsubset(int id,vector<int>& nums,vector<int>& v){
         ans.push_back(v);

         for(int i=id;i<nums.size();i++){
            if(i!=id && nums[i-1]==nums[i]) continue;
            v.push_back(nums[i]);
            findsubset(i+1,nums,v);
            v.pop_back();
         }
    }


};

int main(){

   #ifndef ONLINE_JUDGE
    freopen("inp.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
  #endif
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
   solution sol ;
   int n; cin>>n;
   vector<int> v(n); 
   for(int i=0;i<n;i++) cin>>v[i];
   vector<vector<int>> ans=sol.subsets(v);
   //for(auto it : ans) cout<<it<<" ";
   cout<<endl;
}