#include<bits/stdc++.h>
using namespace std;
class solution{
  public:

  vector<vector<int>> ans;
    vector<int> v;
    vector<vector<int>> permute(vector<int>& nums) {
        int n=nums.size();
        findpermutations(0,nums);
        return ans;
    }

    void findpermutations(int id,vector<int>& nums){
        if(id==nums.size()){
            ans.push_back(nums); 
            return;
        }

        for(int i=id;i<nums.size();i++){
            swap(nums[i],nums[id]);
            findpermutations(id+1,nums);
            swap(nums[i],nums[id]);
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