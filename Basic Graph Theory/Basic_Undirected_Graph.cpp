#include<bits/stdc++.h>
using namespace std;
int main(){
    int nodes,edges;
    cin>>nodes>>edges;
    set<int>graph[nodes+1];
    while(edges--){
        int u,v;
        cin>>u>>v;
        graph[u].insert(v);
        graph[v].insert(u);
    }
    // is there any connection between 1 to 4
    //here from is 1 and to is 4
    auto it = graph[1].lower_bound(4);
    if(it!=graph[1].end() || *it == 4)cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
}