// بِسْمِ اللهِ الرَّحْمَنِ الرَّحِيمِ
// ALLAH OYAJALLAH IS THE BEST PLANNER
// SO WHICH OF THE FAVORS OF YOUR LORD WILL YOU DENY ?
// HE IS THE ONE WHO GRANTS HONOR, AND HE IS ALSO THE ONE WHO CAN HUMILIATE
// CODE WITH PATIENCE, DEBUG WITH PRAYER, AND TRUST ALLAH WITH THE RESULTS
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
#define testcase int tt=1; for (int t = 1; t <= tt; t++)
#define FASTIO                   \
    ios::sync_with_stdio(false); \
    cin.tie(nullptr);
using namespace std;
using namespace __gnu_pbds;
using ll = long long;
using huge = __int128;
using vi = vector<int>;
using vll = vector<ll>;
const int mod = 1e9+7;
const double pi = 2 * acos(0.0);

template <typename T>
using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
template <typename T>
using ordered_multiset = tree<pair<T, int>, null_type, less<pair<T, int>>, rb_tree_tag, tree_order_statistics_node_update>;

ll gcd(ll a, ll b)
{
    return b ? gcd(b, a % b) : a;
}

ll lcm(ll a, ll b)
{
    return a / gcd(a, b) * b;
}

ll ceil(ll a, ll b)
{
    return (a + b - 1) / b;
}
ll n, sum;
const ll mx = 1e6+10;
ll memo[mx];
ll solve(vector<ll> &a, ll mysum)
{
    // base case

    if(mysum == 0) return 1;
    if(memo[mysum]!=-1)return memo[mysum];
    ll ans = 0;
    for (int i = 0; i < n; i++)
    {
        
            if (mysum >= a[i])
            {
                ans += solve(a, mysum - a[i]);
                ans%=mod;
            }
            
        
    }
    return memo[mysum] = ans;
}
    void Ami_Nafiz()
    {
        cin >> n >> sum;
        vector<ll> a(n);
        memset(memo,-1,sizeof(memo));
        for (int i = 0; i < n; i++)
            cin >> a[i];
        cout << solve(a, sum) << endl;
    }

    int main()
    {
        FASTIO

        testcase
        {
            Ami_Nafiz();
        }
        return 0;
    }