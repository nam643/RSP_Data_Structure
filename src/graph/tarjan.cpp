#include <bits/stdc++.h>
using namespace std;

void dfs(int u, int parent, vector<vector<int>>& adj, vector<int>& low, vector<int>& disc, vector<bool>& ap, int& timer){
    disc[u] = low[u] = timer++;

    int children = 0;

    for(int v : adj[u]){
        if(v == parent) continue;

        if(disc[v] == -1){
            children++;

            dfs(v,u,adj,low,disc,ap,timer);

            low[u] = min(low[u],low[v]);

            if(parent != -1 && low[v] >= disc[u]) ap[u] = true;
        }
        else{
            low[u] = min(low[u], disc[v]);
        }
    }

    if(parent == -1 && children > 1) ap[u] = true;
}

// void dfs(int node, int parent, vector<vector<int>>& adj,
//          vector<int>& disc, vector<int>& low,
//          vector<bool>& ap, int& timer)
// {
//     disc[node] = low[node] = timer++;
//     int children = 0;

//     for (int neighbor : adj[node])
//     {
//         if (neighbor == parent)
//             continue;

//         if (disc[neighbor] == -1)
//         {
//             children++;

//             dfs(neighbor, node, adj, disc, low, ap, timer);

//             // Update low value
//             low[node] = min(low[node], low[neighbor]);

//             // Check articulation point condition
//             if (parent != -1 && low[neighbor] >= disc[node])
//                 ap[node] = true;
//         }
//         else
//         {
//             // Back edge
//             low[node] = min(low[node], disc[neighbor]);
//         }
//     }

//     // Root is articulation point if it has more than one child
//     if (parent == -1 && children > 1)
//         ap[node] = true;
// }

vector<int> articulationPoints(int V, vector<vector<int>>& edges)
{
    vector<vector<int>> adj(V);

    // Build adjacency list
    for (auto edge : edges)
    {
        int u = edge[0];
        int v = edge[1];

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<int> disc(V, -1);
    vector<int> low(V, -1);
    vector<bool> ap(V, false);

    int timer = 0;

    // Handle disconnected graph
    for (int i = 0; i < V; i++)
    {
        if (disc[i] == -1)
            dfs(i, -1, adj, disc, low, ap, timer);
    }

    vector<int> ans;

    for (int i = 0; i < V; i++)
    {
        if (ap[i])
            ans.push_back(i);
    }

    if (ans.empty())
        ans.push_back(-1);

    return ans;
}

int main()
{
    int V = 5;

    vector<vector<int>> edges = {
        {0, 1},
        {1, 4},
        {4, 3},
        {4, 2},
        {2, 3}
    };

    vector<int> ans = articulationPoints(V, edges);

    assert(ans == vector<int>({1,4}));
    for (int x : ans)
        cout << x << " ";

    return 0;
}