// #include <bits/stdc++.h>
// using namespace std;

// struct Node {
//     vector<vector<int>> mat;
//     int x, y;          // blank position
//     int g, h;          // cost and heuristic
//     string path;

//     // total cost
//     int f() const {
//         return g + h;
//     }
// };

// // Goal State
// vector<vector<int>> goal = {
//     {1,2,3},
//     {4,5,6},
//     {7,8,0}
// };

// // Directions
// int dx[] = {-1,1,0,0};
// int dy[] = {0,0,-1,1};
// char dir[] = {'U','D','L','R'};

// // Manhattan Distance Heuristic
// int heuristic(vector<vector<int>>& mat) {

//     int dist = 0;

//     for(int i=0;i<3;i++) {
//         for(int j=0;j<3;j++) {

//             int val = mat[i][j];

//             if(val != 0) {

//                 int targetX = (val - 1) / 3;
//                 int targetY = (val - 1) % 3;

//                 dist += abs(i - targetX)
//                       + abs(j - targetY);
//             }
//         }
//     }

//     return dist;
// }

// // Convert matrix to string for visited set
// string serialize(vector<vector<int>>& mat) {

//     string s;

//     for(auto &row : mat)
//         for(int x : row)
//             s += char(x + '0');

//     return s;
// }

// // Comparator for priority queue
// struct Compare {
//     bool operator()(Node a, Node b) {
//         return a.f() > b.f();
//     }
// };

// void solve(vector<vector<int>> start) {

//     int sx, sy;

//     // Find blank position
//     for(int i=0;i<3;i++) {
//         for(int j=0;j<3;j++) {
//             if(start[i][j] == 0) {
//                 sx = i;
//                 sy = j;
//             }
//         }
//     }

//     priority_queue<Node, vector<Node>, Compare> pq;

//     Node root;
//     root.mat = start;
//     root.x = sx;
//     root.y = sy;
//     root.g = 0;
//     root.h = heuristic(start);
//     root.path = "";

//     pq.push(root);

//     unordered_set<string> visited;

//     while(!pq.empty()) {

//         Node cur = pq.top();
//         pq.pop();

//         // Goal reached
//         if(cur.h == 0) {

//             cout << "Solved!\n";
//             cout << "Moves: " << cur.path << endl;
//             cout << "Steps: " << cur.path.size() << endl;

//             return;
//         }

//         string key = serialize(cur.mat);

//         if(visited.count(key))
//             continue;

//         visited.insert(key);

//         // Try all 4 moves
//         for(int k=0;k<4;k++) {

//             int nx = cur.x + dx[k];
//             int ny = cur.y + dy[k];

//             if(nx >= 0 && nx < 3 &&
//                ny >= 0 && ny < 3) {

//                 vector<vector<int>> newMat = cur.mat;

//                 swap(newMat[cur.x][cur.y],
//                      newMat[nx][ny]);

//                 string newKey = serialize(newMat);

//                 if(!visited.count(newKey)) {

//                     Node child;

//                     child.mat = newMat;
//                     child.x = nx;
//                     child.y = ny;
//                     child.g = cur.g + 1;
//                     child.h = heuristic(newMat);
//                     child.path = cur.path + dir[k];

//                     pq.push(child);
//                 }
//             }
//         }
//     }

//     cout << "No solution exists\n";
// }

// int main() {

//     vector<vector<int>> start = {
//         {1,2,3},
//         {4,0,6},
//         {7,5,8}
//     };

//     solve(start);

//     return 0;
// }




#include<iostream>
#include<bits/stdc++.h>

using namespace std;

struct Node{
    vector<vector<int>>mat;
    int x,y;
    int g,h;
    string path;

    int f ()const{
        return g+h;
    }
};


vector<vector<int>>goal={
    {1,2,3},
    {4,5,6},
    {7,8,0}
};


struct compare{
    bool operator()(Node a,Node b){
        return a.f()>b.f();
    }

};


string serialize(vector<vector<int>>mat){
    string s;
    for(auto &row:mat){
        for(int x:row){
            s+=char(x+'0');
        }
    }
    return s;
}


int heuristic(vector<vector<int>>&mat){
    int dist=0;
    for(int i=0;i<mat.size();i++){
        for(int j=0;j<mat[0].size();j++){
            int val=mat[i][j];
            if(val==0) continue;
            int actual_x=(val-1)/3;
            int actual_y=(val-1)%3;

            dist+= abs(i-actual_x);
            dist+=abs(j-actual_y);
        }
    }
    return dist;
}

int dx[]={-1,1,0,0,};
int dy[]={0,0,-1,1};
char dir[]={'U','D','L','R'};


void astar(vector<vector<int>>&mat){
    int sx,sy;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(mat[i][j]==0){
                sx=i;
                sy=j;
                break;
            }
        }
    }
   
    Node root;
    root.g=0;
    root.h=heuristic(mat);
    root.path="";
    root.x=sx;
    root.y=sy;
    root.mat=mat;

    priority_queue<Node,vector<Node>,compare>pq;
    pq.push(root);

    unordered_set<string>st;
    

    while(!pq.empty()){
        Node curr=pq.top();
        pq.pop();

        if(curr.h==0){
            cout<<"Completed\n";
            cout<<"Moves:"<<curr.path<<endl;
            return;
        }

        string key=serialize(curr.mat);

        if(st.count(key)) continue;

        st.insert(key);

        for(int k=0;k<4;k++){
            int nx=curr.x+dx[k];
            int ny=curr.y+dy[k];

            if(nx>=0 && nx<3 && ny>=0 && ny<3){
                vector<vector<int>>maat=curr.mat;
                int temp=curr.mat[curr.x][curr.y];
                maat[curr.x][curr.y]=curr.mat[nx][ny];
                maat[nx][ny]=temp;

                string cuur=serialize(maat);
                if(!st.count(cuur)){
                    Node cu;
                    cu.g=curr.g+1;
                    cu.h=heuristic(maat);
                    cu.path=curr.path+dir[k];
                    cu.mat=maat;
                    cu.x=nx;
                    cu.y=ny;

                    pq.push(cu);
                }
            }
        }

    }
}











int main(){
   vector<vector<int>>start={
    {1,2,3},
    {4,0,6},
    {5,7,8}
   };
   astar(start);

}
