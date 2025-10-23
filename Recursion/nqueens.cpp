#include<bits/stdc++.h>
using namespace std;
class solution{
  public:
  

    vector<vector<string>> ans;
    vector<vector<string>> solveNQueens(int n) {
        vector<string> v;
        string s(n,'.');
        for(int i=0;i<n;i++) v.push_back(s);
        find(0,n,v);
        return ans;
    }

    void find(int j,int n,vector<string>& v){
       if(j==n){
        ans.push_back(v);
        return ;
       }
       for(int i=0;i<n;i++){
        if(check(i,j,v)){ // check if it is safe to place the queen there
            v[i][j]='Q';
            find(j+1,n,v); // call for other column queen placement
            v[i][j]='.';
        }
       }

    }

    bool check(int i,int j,vector<string>& v){
        int x=i,y=j;
        while(y>=0){
            if(v[x][y]=='Q') return false;
            y--;
        }
        x=i,y=j;
        while(x<v.size() && y>=0){
             if(v[x][y]=='Q') return false;
             x++,y--;
        }
        x=i,y=j;
        while(x>=0 && y>=0){
            if(v[x][y]=='Q') return false;
             x--;y--;
        }
        return true;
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