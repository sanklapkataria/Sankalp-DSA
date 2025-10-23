#include<bits/stdc++.h>
using namespace std;
class solution{
  public:

    vector<int> ans;
    vector<int> subsetSums(vector<int>& arr) {
        // code here
        findsubsetsum(0,arr,0);
        return ans;
    }
    
    void findsubsetsum(int id,vector<int>& arr,int sum){
        if(id==arr.size()){ // base condition when the array gets exhausted
            ans.push_back(sum);
            return;
        }
        
        findsubsetsum(id+1,arr,sum+arr[id]); // taking the element in the sum
        findsubsetsum(id+1,arr,sum); // not taking the element in the sum 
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
   vector<int> ans=sol.subsetSums(v);
   for(auto it : ans) cout<<it<<" ";
   cout<<endl;
}