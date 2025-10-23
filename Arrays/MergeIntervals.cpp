#include<bits/stdc++.h>
using namespace std;
class solution{
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end());
        int n=intervals.size();

        int i=1;
        int x=intervals[0][0],y=intervals[0][1];
        vector<vector<int>> ans;
        while(i<n){
           if(intervals[i][0]<=y) x=min(x,intervals[i][0]),y=max(intervals[i][1],y);
           else ans.push_back({x,y}),x=intervals[i][0],y=intervals[i][1];
           i++;
        }
        ans.push_back({x,y});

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