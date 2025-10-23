#include<bits/stdc++.h>
using namespace std;
class solution{
public:
      int majorityElement(vector<int>& nums) {
        int n=nums.size();
        int count=0;
        int ans=0;
        for(auto it : nums){
            if(count==0) count=1,ans=it;
            else if(ans==it) count++;
            else count--;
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