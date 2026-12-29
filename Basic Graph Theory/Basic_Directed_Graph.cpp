#include <bits/stdc++.h>
using namespace std;
int main()
{
    int nodes, edges;
    cin >> nodes >> edges;
    set<pair<int,int>>graph[nodes+1];
    while(edges--){
        int u,v,weight;
        cin>>u>>v>>weight;
        graph[u].insert(make_pair(v,weight));
        graph[v].insert(make_pair(u,weight));
        
    }
    //1 to 5 possible or not?
    //here from is 1 and to is 5
    auto it = graph[1].lower_bound(make_pair(4,INT_MIN));
    if(it != graph[1].end() && it->first==4)cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
}
