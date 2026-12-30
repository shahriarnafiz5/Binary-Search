#include <bits/stdc++.h>
using namespace std;
vector<int>lastVisted;
bool loop = false;
void dfs(int node,vector<int>graph[],vector<int>&isVisited,vector<int>&cVisited){
    isVisited[node]=1;
    cVisited[node]=1;
    lastVisted.push_back(node);
    for(auto child : graph[node]){
        if(!isVisited[child])dfs(child,graph,isVisited,cVisited);
        if(cVisited[child]){
            cout<<"Cycle Found"<<endl;
            loop = true;

        }
    }
    cVisited[node]=0;

}

int main()
{
    int nodes, edges;
    cin >> nodes >> edges;
    vector<int>graph[nodes+1];
    vector<int>isVisited(nodes+1,0);
    vector<int>cVisited(nodes+1,0);
    for(int i=1;i<=edges;i++){
        int u,v;
        cin>>u>>v;
        graph[u].push_back(v);

    }
    for(int i=1;i<=nodes && !loop;i++){
        cout<<"call"<<" "<<i<<endl;
        dfs(i,graph,isVisited,cVisited);
        cout<<"------------------------"<<endl;
        if(!loop){
            for(auto i : lastVisted)cVisited[i]=0;
        }
        else break;
    }

}
