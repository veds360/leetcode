#include<bits/stdc++.h>
using namespace std;




void greedy(vector<vector<int>>jobs){
    sort(jobs.begin(),jobs.end(),[](vector<int>&a,vector<int>&b){
        return a[1]<b[1];
    })

    int last_finish=0;
    for(int i=0;i<jobs.size();i++){
        
    }
}
