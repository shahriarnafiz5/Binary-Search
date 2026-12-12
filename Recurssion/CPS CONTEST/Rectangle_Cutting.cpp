// بِسْمِ اللهِ الرَّحْمَنِ الرَّحِيمِ
// ALLAH OYAJALLAH IS THE BEST PLANNER
// SO WHICH OF THE FAVORS OF YOUR LORD WILL YOU DENY ?
// HE IS THE ONE WHO GRANTS HONOR, AND HE IS ALSO THE ONE WHO CAN HUMILIATE
// CODE WITH PATIENCE, DEBUG WITH PRAYER, AND TRUST ALLAH WITH THE RESULTS
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
#define testcase int tt=1; for(int t=1;t<=tt;t++)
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
ll x,y;
ll dp[510][510];
ll solve(ll x,ll y){
    //base case
    if(x==y) return 0;
    if(dp[x][y]!=-1)return dp[x][y];
    ll ans = LLONG_MAX;
    for(int i=1;i<=x/2;i++){
        ll left = i;
        ll right = x-i;
        ans = min(solve(left,y)+solve(right,y)+1,ans);
    }
    for(int i=1;i<=y/2;i++){
        ll up = i;
        ll down = y-i;
        ans = min(solve(x,up)+solve(x,down)+1,ans);
    }
    return dp[x][y] = ans;
}
void Ami_Nafiz()
{
    memset(dp,-1,sizeof(dp));
    
    cin>>x>>y;
    cout<<solve(x,y)<<endl;
}

int main()
{
    FASTIO

    testcase{
        Ami_Nafiz();
    }
    return 0;
}