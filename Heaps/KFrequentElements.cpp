#include<bits/stdc++.h>
using namespace std;

class solution{
public:
   vector<int> topKFrequent(vector<int>& nums, int k) {
        priority_queue<pair<int,int>> pq;
        sort(nums.begin(),nums.end());
        int n=nums.size();
        int i=0;
        while(i<n){
            int c=1;
            while(i+1<n && nums[i]==nums[i+1]) i++,c++;
            pq.push({c,nums[i]});
            i++;

        }
        vector<int> ans;
        for(int i=0;i<k;i++){
            auto it =pq.top(); pq.pop();
            ans.push_back(it.second);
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