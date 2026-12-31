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
ll ans = 0;
int nodes;
int limit;

void dfs(int node,vector<int>&isVisited,vector<int>graph[],int catnum,vector<int>&cats){
     isVisited[node]=1;
     if(cats[node]==1)catnum++;
     else catnum = 0;
     if(catnum>limit)return;
     if((int)graph[node].size()==1 && node!=1)ans++;
     for(auto child : graph[node]){
        if(!isVisited[child])dfs(child,isVisited,graph,catnum,cats);
     }
}

void Ami_Nafiz()
{
   
    cin>>nodes>>limit;
    vector<int>cats(nodes+1,0);
    for(int i=1;i<=nodes;i++){
         int x;cin>>x;
         if(x==1)cats[i]=1;
    }
    int edges = nodes-1;
    vector<int>graph[nodes+1];
    vector<int>isVisited(nodes+1,0);
    while(edges--){
        int u,v;
        cin>>u>>v;
        graph[u].push_back(v);
        graph[v].push_back(u);

    }
   dfs(1, isVisited, graph, 0, cats);
   cout << ans << endl;
    
}

int main()
{
    FASTIO

    testcase{
        Ami_Nafiz();
    }
    return 0;
}
