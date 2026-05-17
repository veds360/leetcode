// #include<bits/stdc++.h>

// using namespace std;

// class NQueens{

//     int N;

// public:

//     NQueens(int n){
//         N = n;
//     }

//     bool isSafe(vector<string>& board, int row, int col){

//         // Check upper column
//         for(int i=0; i<row; i++){

//             if(board[i][col] == 'Q'){

//                 return false;
//             }
//         }

//         // Check upper-left diagonal
//         int i = row;
//         int j = col;

//         while(i >= 0 && j >= 0){

//             if(board[i][j] == 'Q'){

//                 return false;
//             }

//             i--;
//             j--;
//         }

//         // Check upper-right diagonal
//         i = row;
//         j = col;

//         while(i >= 0 && j < N){

//             if(board[i][j] == 'Q'){

//                 return false;
//             }

//             i--;
//             j++;
//         }

//         return true;
//     }

//     void solve(int row, vector<string>& board){

//         // Base case
//         if(row == N){

//             printBoard(board);
//             cout << endl;

//             return;
//         }

//         // Try every column
//         for(int col = 0; col < N; col++){

//             if(isSafe(board, row, col)){

//                 // Place queen
//                 board[row][col] = 'Q';

//                 // Recur
//                 solve(row + 1, board);

//                 // Backtrack
//                 board[row][col] = '.';
//             }
//         }
//     }

//     void printBoard(vector<string>& board){

//         for(string row : board){

//             cout << row << endl;
//         }
//     }
// };

// int main(){

//     int n = 4;

//     vector<string> board(n, string(n, '.'));

//     NQueens q(n);

//     q.solve(0, board);
// }






#include<bits/stdc++.h>

using namespace std;

class Queens{
    int n;
    public:

    Queens(int num){
        n=num;
    }

    void create(){
        vector<vector<char>>grid(n,vector<char>(n,'.'));
        solve(grid,0);
    }


    void solve(vector<vector<char>>&grid,int row){
        if (row==n){
            printb(grid);
            cout<<"\n\n";
        }

        for(int i=0;i<n;i++){
            if(safe(grid,row,i)){
                grid[row][i]='Q';
                solve(grid,row+1);
                grid[row][i]='.';
            }
        }

    }

    bool safe(vector<vector<char>>&grid,int i,int j){
        for(int k=0;k<grid.size();k++){
            if(grid[k][j]=='Q' && k!=i){
                return false;
            }
        }

        for(int k=0;k<grid[0].size();k++){
            if(grid[i][k]=='Q' && k!=j){
                return false;
            }
        }


        int k=i-1;
        int l=j-1;
        while(k>=0 && l>=0){
            if(grid[k][l]=='Q') return false;
            k--;
            l--;
        }

        k=i-1;
        l=j+1;
        while(k>=0 && l<n){
            if(grid[k][l]=='Q') return false;
            k--;
            l++;
        }
        k=i+1;
        l=j+1;
        while(k<n && l<n){
            if(grid[k][l]=='Q')return false;
            k++;
            l++;
        }
        k=i+1;
        l=j-1;
        while(k<n && l>=0){
            if(grid[k][l]=='Q') return false;
            k++;
            l--;
        }
        return true;
    }

    void printb(vector<vector<char>>&grid){
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                cout<<grid[i][j]<<" ";
            }
            cout<<"\n";
        }
    }
};


int main(){
    Queens q(8);
    q.create();

}