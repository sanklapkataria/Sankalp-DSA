#include<bits/stdc++.h>
using namespace std;
class solution{
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int i=0,j=nums.size()-1;
        vector<pair<int,int>> v;
        for(int k=0;k<nums.size();k++){
            v.push_back({nums[k],k});
        }
        sort(v.begin(),v.end());
        vector<int> ans;
        while(i<j){
            if(v[i].first+v[j].first==target) {ans={v[i].second,v[j].second}; break;}
            else if(v[i].first+v[j].first>target) j--;
            else i++;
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