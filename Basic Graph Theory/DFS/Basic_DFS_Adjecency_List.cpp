#include<bits/stdc++.h>
using namespace std;

void dfs(int node,int parent,vector<int>tree[]){
    cout<<node<<" ";
    for(auto child : tree[node]){
        if(child!=parent)
        dfs(child,node,tree);
        //else cout<<conn<<" ";
    }
   // cout<<"BACK TO HOME"<<" ";



}
int main(){
    int nodes,edges;
    cin>>nodes>>edges;
    vector<int>tree[nodes+1];

    for(int i=1;i<=edges;i++){
        int u,v;
        cin>>u>>v;
        tree[u].push_back(v);
        tree[v].push_back(u);


    }
    for(int i=1;i<=nodes;i++){
        cout<<"NODE "<<i<<" :";
        for(int j=0;j<tree[i].size();j++){
            cout<<tree[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
    dfs(1,-1,tree);

    

    
}