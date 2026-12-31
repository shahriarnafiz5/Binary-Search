// بِسْمِ اللهِ الرَّحْمَنِ الرَّحِيمِ
// ALLAH OYAJALLAH IS THE BEST PLANNER
// SO WHICH OF THE FAVORS OF YOUR LORD WILL YOU DENY ?
// HE IS THE ONE WHO GRANTS HONOR, AND HE IS ALSO THE ONE WHO CAN HUMILIATE
// CODE WITH PATIENCE, DEBUG WITH PRAYER, AND TRUST ALLAH WITH THE RESULTS
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
#define testcase int tt=1;for(int t=1;t<=tt;t++)
#define FASTIO ios::sync_with_stdio(false);cin.tie(nullptr);
using namespace std;
using namespace __gnu_pbds;
using ll = long long;
using huge = __int128;
using vi  = vector<int>;
using vll = vector<ll>;
const int mod = 998244353;
const double pi = 2 * acos(0.0);

template <typename T> using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
template <typename T> using ordered_multiset = tree<pair<T, int>, null_type, less<pair<T, int>>, rb_tree_tag, tree_order_statistics_node_update>;

ll gcd(ll a, ll b) {
    return b ? gcd(b, a % b) : a;
}

ll lcm(ll a, ll b) {
    return a / gcd(a, b) * b;
}

ll ceil(ll a,ll b){
    return (a+b-1)/b;
}
void dfs(int node,vector<int>&isVisited,vector<int>graph[]){
    isVisited[node]=1;
    for(auto child : graph[node]){
        if(!isVisited[child])dfs(child,isVisited,graph);
    }
}

void Ami_Nafiz()
{
    int nodes,edges;
    cin>>nodes>>edges;
    vector<int>graph[nodes+1];
    vector<int>isVisited(nodes+1,0);
  //  vector<int>nodes_history;
    for(int i=1;i<=edges;i++){
        int u,v;
        cin>>u>>v;
        graph[u].push_back(v);
        graph[v].push_back(u);
       // nodes_history.push_back(u);
       // nodes_history.push_back(v);
    }
    int count = 0;
    vector<int>ans;
    for(int node=1;node<=nodes;node++){
           if(!isVisited[node]){
              count++;
              ans.push_back(node);
              dfs(node,isVisited,graph);
           }
    }
    cout<<count-1<<endl;
    for(int i=1;i<=count-1;i++){
        cout<<ans[i-1]<<" "<<ans[i]<<endl;
    }
    
}

int main()
{
    FASTIO

    testcase{
        Ami_Nafiz();
    }
    return 0;
}