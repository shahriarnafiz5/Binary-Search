#include<bits/stdc++.h>
using namespace std;
//In this code we are learning that how to check number of total connected components in a graph
void dfs(int node,vector<int>graph[],vector<int>&isVisited){
    isVisited[node]=1;
    for(auto child : graph[node]){
         if(!isVisited[child])dfs(child,graph,isVisited);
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
    int components = 0;
    for(int node=1;node<=nodes;node++){
        if(!isVisited[node]){
            dfs(node,graph,isVisited);
            components++;
        }
    }
    cout<<"Total Connected Components is : "<<components<<endl;

}