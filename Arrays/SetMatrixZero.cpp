#include<bits/stdc++.h>
using namespace std;
class solution{
public:
     void setZeroes(vector<vector<int>>& matrix) {
        int n=matrix.size();
        int m=matrix[0].size();
        int col=1;

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
               if(matrix[i][j]==0){
                 matrix[0][j]=0;
                 if(i==0) col=0;
                 else matrix[i][0]=0; 
               }
            }
        }
        for(int i=1;i<n;i++){
            for(int j=1;j<m;j++){
                if(matrix[0][j]==0 || matrix[i][0]==0) matrix[i][j]=0;
            }
        }
         for(int i=0;i<n;i++){
            if(matrix[0][0]==0) matrix[i][0]=0;
        }
        for(int j=0;j<m;j++){
            if(col==0) matrix[0][j]=0;
        }
       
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