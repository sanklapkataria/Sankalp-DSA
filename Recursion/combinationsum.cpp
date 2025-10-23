#include<bits/stdc++.h>
using namespace std;
class solution{
  public:

     vector<vector<int>> ans;
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        vector<int> v;
        findcombinationsum(0,candidates,v,0,target);
        return ans;
    }

    void findcombinationsum(int id,vector<int>& candidates,vector<int>& v,int sum,int target){
        if(sum==target){
            ans.push_back(v);
            return;
        }
       if(id==candidates.size()) return;
       if(candidates[id]+sum<=target) {
        v.push_back(candidates[id]);
        findcombinationsum(id,candidates,v,sum+candidates[id],target);
        v.pop_back();
       }

       findcombinationsum(id+1,candidates,v,sum,target);

    }


};

int main(){

   #ifndef ONLINE_JUDGE
    freopen("inp.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
  #endif
   ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
   solution sol ;
   
}