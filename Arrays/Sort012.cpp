#include<bits/stdc++.h>
using namespace std;
class solution{
public:
    void sortColors(vector<int>& nums) {
        int z=0,o=0,t=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(nums[i]==0) z++;
            else if(nums[i]==1) o++;
            else t++;
        }
        vector<int> ans;
        while(z--) ans.push_back(0);
        while(o--) ans.push_back(1);
        while(t--) ans.push_back(2);
        nums=ans;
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