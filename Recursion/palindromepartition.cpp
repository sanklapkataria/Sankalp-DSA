#include<bits/stdc++.h>
using namespace std;
class solution{
  public:

    vector<vector<string>> ans;
    vector<string> v;
    vector<vector<string>> partition(string s) {
        findpalindromepartition(0,s);
        return ans;
    }
    bool checkpalindrome(string x){
        int i=0,j=x.length()-1;
        while(i<j){
            if(x[i]!=x[j]) return false;
            i++; j--;
        }

        return true;
    }
    void findpalindromepartition(int id,string s){
        if(id==s.length()) ans.push_back(v);

        for(int i=id;i<s.length();i++){
            string x=s.substr(id,i-id+1);
            if(checkpalindrome(x)) {
                v.push_back(x);
                findpalindromepartition(i+1,s);
                v.pop_back();
            }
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