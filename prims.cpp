// #include <iostream>
// #include <vector>
// #include <climits>
// using namespace std;

// int minKey(vector<int>& key, vector<bool>& mstSet, int V) {
//     int min = INT_MAX, minIndex;

//     for (int v = 0; v < V; v++)
//         if (!mstSet[v] && key[v] < min)
//             min = key[v], minIndex = v;

//     return minIndex;
// }

// void printMST(vector<int>& parent, vector<vector<int>>& graph, int V) {
//     cout << "Edge \tWeight\n";
//     for (int i = 1; i < V; i++)
//         cout << parent[i] << " - " << i << "\t" << graph[i][parent[i]] << endl;
// }

// void primMST(vector<vector<int>>& graph, int V) {
//     vector<int> parent(V);
//     vector<int> key(V, INT_MAX);
//     vector<bool> mstSet(V, false);

//     key[0] = 0;
//     parent[0] = -1;

//     for (int count = 0; count < V - 1; count++) {
//         int u = minKey(key, mstSet, V);
//         mstSet[u] = true;

//         for (int v = 0; v < V; v++) {
//             if (graph[u][v] && !mstSet[v] && graph[u][v] < key[v]) {
//                 parent[v] = u;
//                 key[v] = graph[u][v];
//             }
//         }
//     }

//     printMST(parent, graph, V);
// }

// int main() {
//     int V = 5;

//     vector<vector<int>> graph = {
//         {0, 2, 0, 6, 0},
//         {2, 0, 3, 8, 5},
//         {0, 3, 0, 0, 7},
//         {6, 8, 0, 0, 9},
//         {0, 5, 7, 9, 0}
//     };

//     primMST(graph, V);

//     return 0;
// }



#include<bits/stdc++.h>
using namespace std;
void printmst(vector<vector<int>>&graph,vector<int>&parent,int V){
    for (int i = 1; i < V; i++)
     cout << parent[i] << " - " << i << "\t" << graph[i][parent[i]] << endl;
}

int pickmin(vector<vector<int>>&graph,int V,vector<int>&key,vector<bool>&mstset){
    int mn=INT_MAX;
    int mn_index=INT_MIN;
    for(int i=0;i<V;i++){
        if(!mstset[i] && mn>key[i]){
            mn=key[i];
            mn_index=i;
        }
    }
    return mn_index;
}

void mst(vector<vector<int>>&graph,int V){
    vector<bool>mstset(V,0);
    vector<int>key(V,INT_MAX);
    vector<int>parent(V,-1);

    key[0]=0;
    parent[0]=-1;

    for(int i=0;i<V-1;i++){
        int u=pickmin(graph,V,key,mstset);
      
        mstset[u]=1;

        for(int j=0;j<V;j++){
            if(!mstset[j] && graph[u][j]){
                if(key[j]>graph[u][j]){
                    parent[j]=u;
                    key[j]=graph[u][j];
                }
            }
        }
    }
    printmst(graph,parent,V);
}




int main() {
    int V = 5;

    vector<vector<int>> graph = {
        {0, 2, 0, 6, 0},
        {2, 0, 3, 8, 5},
        {0, 3, 0, 0, 7},
        {6, 8, 0, 0, 9},
        {0, 5, 7, 9, 0}
    };

    mst(graph, V);

    return 0;
}