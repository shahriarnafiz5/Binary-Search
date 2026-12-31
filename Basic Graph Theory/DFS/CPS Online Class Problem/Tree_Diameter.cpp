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
vector<int>lastVisited;

int dnode = -1;
int mxdepth = -1;
void dfs(int node,vector<int>&isVisited,vector<int>graph[],ll depth){
    isVisited[node]=1;
    lastVisited.push_back(node);
    if(depth>mxdepth){
        dnode = node;
        mxdepth = depth;
    }
    
    for(auto child : graph[node]){
        if(!isVisited[child]) dfs(child,isVisited,graph,depth+1);
    }
    
    
}
void Ami_Nafiz()
{
    int nodes;
    cin>>nodes;
    vector<int>graph[nodes+1];
    vector<int>isVisited(nodes+1,0);
    for(int i=1;i<=nodes-1;i++){
        int u,v;
        cin>>u>>v;
        graph[u].push_back(v);
        graph[v].push_back(u);

    }
    dfs(1,isVisited,graph,0);
    int x = dnode;
    mxdepth = -1;
    dnode = -1;
    for(auto i : lastVisited)isVisited[i]=0;
    lastVisited.clear();
    dfs(x,isVisited,graph,0);
    int y = dnode;
    cout<<mxdepth<<endl;
 
}

int main()
{
    FASTIO

    testcase{
        Ami_Nafiz();
    }
    return 0;
}