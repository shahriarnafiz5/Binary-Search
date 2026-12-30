#include<bits/stdc++.h>
using namespace std;
bool loop = false;
void dfs(int node,int parent,vector<int>graph[],vector<int>&isVisited){
    isVisited[node] = 1;
    
 for(auto child : graph[node]){
          if(!isVisited[child])dfs(child,node,graph,isVisited);
          if(isVisited[child] && child!=parent)loop = true;
 }
}
int main(){
    int nodes,edges;
    cin>>nodes>>edges;
    vector<int>isVisited(nodes+1,0);
    vector<int>graph[nodes+1];
    for(int i=1;i<=edges;i++){
        int u,v;
        cin>>u>>v;
        graph[u].push_back(v);
        graph[v].push_back(u);
    }
    dfs(8,-1,graph,isVisited);
    if(loop)cout<<"YES! There is a loop inside this graph"<<endl;
    else cout<<"There is no graph"<<endl;
}