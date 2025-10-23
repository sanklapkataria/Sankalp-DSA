#include<bits/stdc++.h>
using namespace std;
class solution{
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        set<vector<int>> st;
        for(int i=0;i<n-3;i++){
            for(int j=i+1;j<n-2;j++){
               int k=j+1;
               int l=n-1;
              
               while(k<l){
                 long long  sum=(long)nums[i]+(long)nums[j]+(long)nums[k]+(long)nums[l];
                 if(sum==target) {
                    vector<int> v={nums[i],nums[j],nums[k],nums[l]};
                   // sort(v.begin(),v.end());
                    st.insert(v);
                    k++;l--;
                 }
                 else if(sum>target) l--;
                 else k++;
               }
            }
        }
        vector<vector<int>> ans;
        for(auto it :st){
            ans.push_back(it);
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