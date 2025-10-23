#include<bits/stdc++.h>
using namespace std;
class solution{
  public:
  

    void solveSudoku(vector<vector<char>>& board) {
        solve(board);
    }
    bool issafe(int row,int col,char c,vector<vector<char>>& board){

       for(int i=0;i<9;i++){
        if(board[row][i]==c) return false;
        if(board[i][col]==c) return false;
         int x=3*(row/3)+i/3;
         int y=3*(col/3)+i%3;
         if(board[x][y]==c) return false;

       }
     return true;

    }
    bool solve(vector<vector<char>>& board){
         for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                if(board[i][j]=='.'){
                    for(char c='1';c<='9';c++)
                    {
                        if(issafe(i,j,c,board)){
                            board[i][j]=c;
                            if(solve(board)) return true;
                            else board[i][j]='.';
                        }
                    }
                    return false;
                }
            }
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