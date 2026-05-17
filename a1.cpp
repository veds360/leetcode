#include<bits/stdc++.h>

using namespace std;

class Graph{
    int V;
    vector<vector<int>>adjlist;
    public:

    Graph(int v){
        V=v;
        adjlist.resize(V);
    }

    void addedge(int u,int v){
        adjlist[u].push_back(v);
        adjlist[v].push_back(u);
    }

    void dfs(int node,vector<bool>&vis){
        vis[node]=true;
        for(int j=0;j<adjlist[node].size();j++){
            if(vis[adjlist[node][j]]==false){
                dfs(adjlist[node][j],vis);
            }
        }
    }

    int islands(){
        vector<bool>vis(V,false);
        int count=0;
        for(int i=0;i<adjlist.size();i++){
            if(vis[i]==false){
                dfs(i,vis);
                count++;
            }
        }

        return count;

    }

};

int main(){
    Graph g(4);
    g.addedge(0,1);
    g.addedge(1,2);
    cout<<g.islands()<<endl;
}