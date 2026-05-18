#include<iostream>
#include<bits/stdc++.h>
using namespace std;

struct Node{
    int g,h;
    int x,y;
    vector<vector<int>>mat;
    string path;

    int f() const{
        return g+h;
    }
};


string serialize(vector<vector<int>>&mat){
    string p="";
    for(auto &row:mat){
        for(auto x:row){
            p+=char(x+'0');
        }
    }
    return p;
}

struct Compare{
    bool operator()(Node a,Node b){
        return a.f()>b.f();
    }
};

int heuristic(vector<vector<int>>&mat){
    int dist=0;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(mat[i][j]==0) continue;
            int val=mat[i][j];
            int Actx=(val-1)/3;
            int Acty=(val-1)%3;

            dist+=abs(Actx-i);
            dist+=abs(Acty-j);
        }
    }
    return dist;
}


int dx[]={-1,1,0,0};
int dy[]={0,0,-1,1};
char dir[]={'u','d','l','r'};
void astar(vector<vector<int>>&graph){
    int sx,sy;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(graph[i][j]==0){
                sx=i;
                sy=j;
            }
        }
    }

    Node Root;
    Root.x=sx;
    Root.y=sy;
    Root.g=0;
    Root.h=heuristic(graph);
    Root.path="";
    Root.mat=graph;

    priority_queue<Node ,vector<Node>,Compare>pq;
    pq.push(Root);
    unordered_set<string>st;
    
    while(!pq.empty()){
        Node curr=pq.top();
        pq.pop();
        if(curr.h==0){
            cout<<"Completed\n";
            cout<<"Path:"<<curr.path<<endl;
            break;
        }

        string key=serialize(curr.mat);

        if(st.count(key)) continue;
        st.insert(key);

        for(int k=0;k<4;k++){
            int nx=curr.x+dx[k];
            int ny=curr.y+dy[k];

            if(nx>=0 && ny>=0 && nx<3 && ny<3){
                vector<vector<int>>currmat=curr.mat;
                int temp=curr.mat[curr.x][curr.y];
                currmat[curr.x][curr.y]=currmat[nx][ny];
                currmat[nx][ny]=temp;

                string key2=serialize(currmat);
                if(!st.count(key2)){
                    Node ne;
                    ne.path=curr.path+dir[k];
                    ne.g=curr.g+1;
                    ne.h=heuristic(currmat);
                    ne.mat=currmat;
                    ne.y=ny;
                    ne.x=nx;
                    pq.push(ne);
                }
            }
        }
    }
}


int main(){
    vector<vector<int>>graph={
       {1, 2, 3},
    {4, 0, 6},
    {7, 5, 8}
    };
    astar(graph);
}