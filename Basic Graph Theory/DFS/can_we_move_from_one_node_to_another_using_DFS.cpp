#include<bits/stdc++.h>
using namespace std;
//In the code we are learning that can we move from one node to another node for a specific graph using DFS....
int nodes,edges;
void dfs(int node,vector<int>graph[],vector<int>&isVisited){
   // cout<<node<<" ";
    isVisited[node] = 1;
 for(auto child : graph[node]) if(!isVisited[child]) dfs(child,graph,isVisited);
 
}
int main(){
    
    cin>>nodes>>edges;
    vector<int>isVisited(nodes+1,0);
    vector<int>graph[nodes+1];
    for(int i=1;i<=edges;i++){
        int u,v;
        cin>>u>>v;
        graph[u].push_back(v);
        graph[v].push_back(u);
    }
    dfs(1,graph,isVisited);
    if(isVisited[3])cout<<"YES! WE CAN REACH."<<endl;
    else cout<<"NO"<<endl;
}