    #include <bits/stdc++.h>

    using namespace std;


    int currmin(vector<vector<int>>&graph,int V,vector<int>&dist,vector<bool>&vis){
        int mn=INT_MAX;
        int mn_index=-1;
        //cout<<dist[0]<<" "<<vis[0]<<endl;
        for(int i=0;i<V;i++){
            cout<<i<<endl;
            if(!vis[i] && mn>=dist[i]){
                mn=dist[i];
                mn_index=i;
                
            }
        
        }
        return mn_index;
    }


    void djikstra(vector<vector<int>>&graph,int V,int start){
        vector<int>dist(V,INT_MAX);
        vector<bool>visited(V,0);

        dist[start]=0;
        

        for(int i=0;i<V-1;i++){
            int u=currmin(graph,V,dist,visited);
            visited[u]=1;
        
            for(int j=0;j<graph[u].size();j++){
                if(j==u) continue;

                if(graph[u][j]==0) continue;

                if(!visited[j] && graph[u][j]+dist[u]<=dist[j]){
                    dist[j]=dist[u]+graph[u][j];
                }
            }
        
        }

        for(int i=0;i<dist.size();i++){
            cout<<"Distance to node "<<" "<<i<<" is "<<dist[i]<<endl;
        }
    }

    int main(){
        int V = 5;

        vector<vector<int>> graph = {
            {0, 10, 0, 0, 5},
            {10, 0, 1, 0, 2},
            {0, 1, 0, 4, 0},
            {0, 0, 4, 0, 3},
            {5, 2, 0, 3, 0}
        };

        djikstra(graph, V, 0);
    }