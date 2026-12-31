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
int dfs(int node,vector<int>graph[],vector<int>&isVisited,vector<int>&nahin){
    isVisited[node] = 1;
    ll ans = 1;
    for(auto child : graph[node]){
          if(!isVisited[child])ans+=dfs(child,graph,isVisited,nahin);
    }
    nahin[node] = ans-1;
    return ans;
}
void Ami_Nafiz()
{
    int n;
    cin>>n;
    vector<int>graph[n+1];
    vector<int>isVisited(n+1,0);
    vector<int>nahin(n+1,0);
    for(int i=2;i<=n;i++){
        int parent;
        cin>>parent;
        graph[parent].push_back(i);
    }
    dfs(1,graph,isVisited,nahin);
    for(int i=1;i<=n;i++)cout<<nahin[i]<<" ";
    cout<<endl;

    
}

int main()
{
    FASTIO

    testcase{
        Ami_Nafiz();
    }
    return 0;
}