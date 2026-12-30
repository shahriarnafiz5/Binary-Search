#include <bits/stdc++.h>
using namespace std;
int nodes, edges;
void dfs(int node,int parent,vector<vector<int>>&tree){
    cout<<node<<" ";
       for(int i=1;i<=nodes;i++){
          if(tree[node][i]==1 && i!=parent)dfs(i,node,tree);
       }
}
int main()
{
    
    cin >> nodes >> edges;
    //int tree[nodes + 1][nodes + 1];
    vector<vector<int>> tree(nodes+1, vector<int>(nodes+1));
    for (int i = 1; i <= edges; i++)
    {
        int u, v;
        cin >> u >> v;
        tree[u][v] = 1;
        tree[v][u] = 1;
    }

    dfs(1,-1,tree);
}