#include <bits/stdc++.h>
using namespace std;

void dfs(int node, const vector<vector<int>>& adj, unordered_set<int>& visited){
    visited.insert(node);
    cout<<node<<" ";
    for(int v : adj[node]){
        if(!visited.contains(v)){
            dfs(v,adj,visited);
        }
    }
}

void bfs(int node, const vector<vector<int>>& adj, unordered_set<int>& visited){
    queue<int> q;
    visited.insert(node);
    q.push(node);

    while(!q.empty()){
        int nd = q.front();q.pop();

        cout<<nd<<" ";
        visited.insert(nd);
        for(int v : adj[nd]){
            if(!visited.contains(v)){
                q.push(v);
            }
        }
    }
}

int main(){
    vector<vector<int>> adj = {
        {1,2},
        {3},
        {4},
        {},
        {}
    };
    unordered_set<int> visited;
    
    dfs(0,adj,visited);
    visited.clear();
    cout<<"\n";
    bfs(0,adj,visited);
    return 0;
}