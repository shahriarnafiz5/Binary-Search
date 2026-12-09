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
ll n, w;
vector<pair<ll, ll>> vc;
const ll mx = 2e5+10;
ll memo[110][mx];
ll solve(ll index, ll ojon)
{
    if (index == n)
        return 0;
    ll myvalue = 0;
    ll myweight = ojon;
    if(memo[index][ojon]!=-1)return memo[index][ojon];
    for (int i =index; i < n; i++)
    {
        if (myweight + vc[i].first <= w)
        {
            myweight += vc[i].first;
            myvalue = max(vc[i].second + solve(i + 1, myweight), myvalue);
            myweight-=vc[i].first;
        }
    }
    return memo[index][ojon] = myvalue;
}
void Ami_Nafiz()
{
    memset(memo,-1,sizeof(memo));

    cin >> n >> w;

    for (int i = 0; i < n; i++)
    {
        ll weight, value;
        cin >> weight >> value;
        vc.push_back({weight, value});
    }
    cout << solve(0, 0) << endl;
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