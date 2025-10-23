#include<bits/stdc++.h>
using namespace std;
class solution{
  public:

    vector<vector<int>> ans;
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        vector<int> v;
        findcombinationsum(0,candidates,v,0,target);
        return ans;
    }

    void findcombinationsum(int id, vector<int>& candidates, vector<int>& v,int sum,int target)
    {
        if(sum==target){
            ans.push_back(v);
            return;
        }

        for(int i=id;i<candidates.size();i++){
            if(i!=id && candidates[i]==candidates[i-1]) continue;
            if(sum+candidates[i]>target) break;
            v.push_back(candidates[i]);
            findcombinationsum(i+1,candidates,v,sum+candidates[i],target);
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

}