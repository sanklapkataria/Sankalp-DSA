#include<bits/stdc++.h>
using namespace std;

class solution{
public:
  int celebrity(vector<vector<int> >& mat) {
        // code here
        int n=mat.size();
        int top=0,down=n-1;
        while(top<down){
            if(mat[top][down]) top++;
            else if(mat[down][top]) down--;
            else top++,down--;
        }
        
        for(int i=0;i<n;i++){
            if(mat[i][top]==0 && i!=top) return -1;
            if(mat[top][i]==1 && i!=top) return -1;
        }
       
       return top;
        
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