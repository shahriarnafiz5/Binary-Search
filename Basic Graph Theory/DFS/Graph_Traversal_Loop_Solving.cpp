#include <bits/stdc++.h>
using namespace std;
void dfs(int node,vector<int>graph[],vector<bool>&isVisited){
    cout<<node<<" ";
    isVisited[node] = true;
    for(auto child : graph[node]){
        if(isVisited[child]==false)dfs(child,graph,isVisited);
        //we can also write it like that 
        //if(child!=parent && isVisited[child]==false)dfs(child,node,graph,isVisited);
    }
}
int main()
{
    int nodes, edges;
    cin >> nodes >> edges;
    vector<bool>isVisited(nodes+1,false);
    vector<int>graph[nodes+1];
    for(int i=1;i<=edges;i++){
        int u,v;
        cin>>u>>v;
        graph[u].push_back(v);
        graph[v].push_back(u);

    }
    dfs(2,graph,isVisited);
}