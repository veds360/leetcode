#include<bits/stdc++.h>

using namespace std;

int ti(vector<vector<int>>&grid){
    queue<pair<pair<int,int>,int>>Q;

    vector<vector<int>>vis(grid.size(),vector<int>(grid[0].size(),-1));
    for(int i=0;i<grid.size();i++){
        for(int j=0;j<grid[0].size();j++){
            if(grid[i][j]==2){
                Q.push({{i,j},0});
                vis[i][j]=1;
            }
        }
    }

    int time=0;

    while ((!Q.empty()))
    {
        pair<pair<int,int>,int>curr=Q.front();
        Q.pop();
        int i=curr.first.first;
        int j=curr.first.second;
        int tim=curr.second;
        time=max(time,tim);

        if(i-1>=0 && vis[i-1][j]==-1 && grid[i-1][j]==1){
            Q.push({{i-1,j},tim+1});
            vis[i-1][j]=1;
            grid[i-1][j]=2;
        }

        if(j-1>=0 && vis[i][j-1]==-1 && grid[i][j-1]==1){
            Q.push({{i,j-1},tim+1});
            vis[i][j-1]=1;
            grid[i][j-1]=2;
        }

        if(i+1<grid.size() && vis[i+1][j]==-1 && grid[i+1][j]==1){
            Q.push({{i+1,j},tim+1});
            vis[i+1][j]=1;
            grid[i+1][j]=2;
        }



        if(j+1<grid[0].size() && vis[i][j+1]==-1 && grid[i][j+1]==1){
            Q.push({{i,j+1},tim+1});
            vis[i][j+1]=1;
            grid[i][j+1]=2;
        }






    }


    for(int i=0;i<grid.size();i++){
        for(int j=0;j<grid[0].size();j++){
            if(grid[i][j]==1) return -1;
        }
    }
    return time;
    
}


int main(){

    vector<vector<int>> grid = {

        {2,1,1},
        {1,1,0},
        {0,1,1}
    };

    cout << ti(grid);
}