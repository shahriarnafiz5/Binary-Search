// بِسْمِ اللهِ الرَّحْمَنِ الرَّحِيمِ
// ALLAH OYAJALLAH IS THE BEST PLANNER
// SO WHICH OF THE FAVORS OF YOUR LORD WILL YOU DENY ?
// HE IS THE ONE WHO GRANTS HONOR, AND HE IS ALSO THE ONE WHO CAN HUMILIATE
// CODE WITH PATIENCE, DEBUG WITH PRAYER, AND TRUST ALLAH WITH THE RESULTS
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
#define testcase \
    int tt = 1;  \
    for (int t = 1; t <= tt; t++)
#define FASTIO                   \
    ios::sync_with_stdio(false); \
    cin.tie(nullptr);
using namespace std;
using namespace __gnu_pbds;
using ll = long long;
using huge = __int128;
using vi = vector<int>;
using vll = vector<ll>;
const int mod = 998244353;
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
ll n, k;
const int mx = 1e5+10;
ll memo[mx];
ll solve(ll m, vector<ll> &height)
{
    if (m == n - 1)
        return 0;
    ll result = LLONG_MAX;
    if(memo[m]!=-1)return memo[m];
    for (int i = 1; i <= k; i++)
    {
        if (m + i < n)
        {
            ll cost = abs(height[m] - height[m + i]);
            ll now = min(cost + solve(m + i, height), result);
            result = now;
        }
    }
    return memo[m] = result;
}

void Ami_Nafiz()
{
    memset(memo,-1,sizeof(memo));
    cin>>n>>k;
    vector<ll> height(n);
    for (int i = 0; i < n; i++)
        cin >> height[i];
    cout << solve(0, height) << endl;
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